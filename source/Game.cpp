#include "Game.hpp"

Game::Game() {
    // Tamanho da janela
    screenWidth = 1280;
    screenHeight = 720;

    // O jogo sempre começa no menu principal
    currentState = GameState::MENU;

    // Posição e tamanho dos botões do menu
    playButton = {490.0f, 330.0f, 300.0f, 70.0f};
    exitButton = {490.0f, 430.0f, 300.0f, 70.0f};

    // Botão usado para voltar ao menu depois da vitória
    victoryMenuButton = {490.0f, 430.0f, 300.0f, 70.0f};

    // Botões usados quando o jogador perde
    restartButton = {490.0f, 380.0f, 300.0f, 70.0f};
    gameOverMenuButton = {490.0f, 470.0f, 300.0f, 70.0f};

    exitRequested = false;

    // A van começa sem nenhuma encomenda
    hasPackage = false;

    // A primeira entrega do vetor começa como objetivo atual
    currentDeliveryIndex = 0;

    // Tempo total da partida
    gameDuration = 90.0f;
    timeRemaining = gameDuration;

    // Configuração inicial da câmera
    camera.target = player.getCenter();

    // Mantém o jogador no centro da tela
    camera.offset = {
        screenWidth / 2.0f,
        screenHeight / 2.0f
    };

    camera.rotation = 0.0f;
    camera.zoom = 1.0f;

    // ==================================================
    // PONTOS DE ENTREGA EM ORDEM
    // ==================================================

    deliveryPoints.push_back(
        DeliveryPoint(
            360.0f,
            270.0f,
            100.0f,
            70.0f,
            "Loja Branca",
            "Superior Esquerda"
        )
    );

    deliveryPoints.push_back(
        DeliveryPoint(
            1615.0f,
            410.0f,
            80.0f,
            70.0f,
            "Mercado Verde",
            "Superior Central"
        )
    );

    deliveryPoints.push_back(
        DeliveryPoint(
            595.0f,
            1450.0f,
            100.0f,
            70.0f,
            "Predio Vermelho",
            "Inferior Esquerda"
        )
    );

    deliveryPoints.push_back(
        DeliveryPoint(
            1840.0f,
            1560.0f,
            100.0f,
            70.0f,
            "Predio Grande",
            "Inferior Central"
        )
    );

    deliveryPoints.push_back(
        DeliveryPoint(
            3070.0f,
            360.0f,
            100.0f,
            70.0f,
            "Predio Vermelho Alto",
            "Superior Direita"
        )
    );
}

void Game::run() {
    InitWindow(
        screenWidth,
        screenHeight,
        "Raccoon Express"
    );

    // Carrega os sprites depois que a janela foi criada
    map.loadAssets();
    player.loadAssets();

    SetTargetFPS(60);

    // Mantem o loop principal enquanto o jogo estiver aberto
    while (!WindowShouldClose() && !exitRequested) {
        update();
        draw();
    }

    // Libera os sprites antes de fechar a janela
    player.unloadAssets();
    map.unloadAssets();

    CloseWindow();
}

void Game::update() {
    // Atualiza apenas a tela que está ativa no momento
    if (currentState == GameState::MENU) {
        updateMenu();
    } else if (currentState == GameState::PLAYING) {
        updatePlaying();
    } else if (currentState == GameState::VICTORY) {
        updateVictory();
    } else if (currentState == GameState::GAME_OVER) {
        updateGameOver();
    }
}

void Game::updateMenu() {
    Vector2 mousePosition = GetMousePosition();

    // Começa uma nova partida ao clicar em Jogar
    if (CheckCollisionPointRec(mousePosition, playButton) &&
        IsMouseButtonPressed(MOUSE_BUTTON_LEFT)) {

        resetGame();

        currentState = GameState::PLAYING;
    }

    // Fecha o jogo ao clicar em Sair
    if (CheckCollisionPointRec(mousePosition, exitButton) &&
        IsMouseButtonPressed(MOUSE_BUTTON_LEFT)) {

        exitRequested = true;
    }
}

void Game::updatePlaying() {
    // Atualiza o movimento e as colisões do jogador
    player.update(map);

    // Diminui o tempo usando o tempo passado desde o último frame
    timeRemaining -= GetFrameTime();

    // Quando o tempo acaba a partida termina
    if (timeRemaining <= 0.0f) {
        timeRemaining = 0.0f;
        currentState = GameState::GAME_OVER;

        return;
    }

    Vector2 playerCenter = player.getCenter();

    // Verifica se ainda existem entregas para fazer
    if (currentDeliveryIndex < (int)deliveryPoints.size()) {

        // Pega uma encomenda na área de retirada
        if (!hasPackage &&
            map.isInsidePickupArea(playerCenter) &&
            IsKeyPressed(KEY_E)) {

            hasPackage = true;
        }

        // Pega a entrega que está ativa no momento
        DeliveryPoint& currentDelivery =
            deliveryPoints[currentDeliveryIndex];

        // Faz a entrega somente no destino correto
        if (hasPackage &&
            currentDelivery.contains(playerCenter) &&
            IsKeyPressed(KEY_E)) {

            // A van fica vazia depois de fazer a entrega
            hasPackage = false;

            // Passa para o próximo destino
            currentDeliveryIndex++;

            // Quando todas as entregas terminam muda para a tela de vitória
            if (currentDeliveryIndex >= (int)deliveryPoints.size()) {
                currentState = GameState::VICTORY;
            }
        }
    }

    updateCamera();
}

void Game::updateVictory() {
    Vector2 mousePosition = GetMousePosition();

    // Volta para o menu principal depois da vitória
    if (CheckCollisionPointRec(mousePosition, victoryMenuButton) &&
        IsMouseButtonPressed(MOUSE_BUTTON_LEFT)) {

        currentState = GameState::MENU;
    }
}

void Game::updateGameOver() {
    Vector2 mousePosition = GetMousePosition();

    // Reinicia a partida desde o começo
    if (CheckCollisionPointRec(mousePosition, restartButton) &&
        IsMouseButtonPressed(MOUSE_BUTTON_LEFT)) {

        resetGame();

        currentState = GameState::PLAYING;
    }

    // Volta para o menu principal
    if (CheckCollisionPointRec(mousePosition, gameOverMenuButton) &&
        IsMouseButtonPressed(MOUSE_BUTTON_LEFT)) {

        currentState = GameState::MENU;
    }
}

void Game::draw() {
    BeginDrawing();

    ClearBackground(RAYWHITE);

    // Desenha apenas a tela que está ativa
    if (currentState == GameState::MENU) {
        drawMenu();
    } else if (currentState == GameState::PLAYING) {
        drawPlaying();
    } else if (currentState == GameState::VICTORY) {
        drawVictory();
    } else if (currentState == GameState::GAME_OVER) {
        drawGameOver();
    }

    EndDrawing();
}

void Game::drawMenu() {
    Vector2 mousePosition = GetMousePosition();

    // Verifica se o mouse está sobre cada botão
    bool mouseOnPlay = CheckCollisionPointRec(
        mousePosition,
        playButton
    );

    bool mouseOnExit = CheckCollisionPointRec(
        mousePosition,
        exitButton
    );

    DrawText(
        "RACCOON EXPRESS",
        380,
        160,
        50,
        DARKGRAY
    );

    // Muda a cor do botão quando o mouse passa por cima
    DrawRectangleRec(
        playButton,
        mouseOnPlay ? GRAY : LIGHTGRAY
    );

    DrawRectangleRec(
        exitButton,
        mouseOnExit ? GRAY : LIGHTGRAY
    );

    int playTextWidth = MeasureText("JOGAR", 30);
    int exitTextWidth = MeasureText("SAIR", 30);

    DrawText(
        "JOGAR",
        (int)(playButton.x + (playButton.width - playTextWidth) / 2),
        350,
        30,
        BLACK
    );

    DrawText(
        "SAIR",
        (int)(exitButton.x + (exitButton.width - exitTextWidth) / 2),
        450,
        30,
        BLACK
    );
}

void Game::drawPlaying() {
    // Tudo dentro do BeginMode2D acompanha a câmera
    BeginMode2D(camera);

    map.draw();

    // Mostra somente o destino atual
    // O ponto só aparece depois que a encomenda foi retirada
    if (hasPackage &&
        currentDeliveryIndex < (int)deliveryPoints.size()) {

        deliveryPoints[currentDeliveryIndex].draw();
    }

    player.draw();

    EndMode2D();

    // ==================================================
    // HUD
    // ==================================================
    
    // Fundo do HUD para melhorar a leitura
    DrawRectangle(
        10,
        10,
        420,
        190,
        Fade(BLACK, 0.65f)
    );

    DrawText(
        "WASD - Movimento",
        20,
        20,
        20,
        WHITE
    );

    // Mostra se a van está carregando uma encomenda
    if (hasPackage) {
        DrawText(
            "Encomenda: CARREGADA",
            20,
            50,
            20,
            YELLOW
        );
    } else {
        DrawText(
            "Encomenda: NENHUMA",
            20,
            50,
            20,
            LIGHTGRAY
        );
    }

    // Mostra quantas entregas já foram concluídas
    DrawText(
        TextFormat(
            "Entregas: %i/%i",
            currentDeliveryIndex,
            (int)deliveryPoints.size()
        ),
        20,
        80,
        20,
        WHITE
    );

    // Mostra o tempo restante da partida
    Color timerColor = timeRemaining <= 30.0f ? RED : WHITE;

    DrawText(
        TextFormat(
            "Tempo: %i",
            (int)timeRemaining
        ),
        20,
        110,
        20,
        timerColor
    );

    Vector2 playerCenter = player.getCenter();

    // Verifica se ainda existe um destino para entregar
    if (currentDeliveryIndex < (int)deliveryPoints.size()) {

        const DeliveryPoint& currentDelivery =
            deliveryPoints[currentDeliveryIndex];

        // Mostra o nome e a região depois de retirar a encomenda
        if (hasPackage) {
            DrawText(
                TextFormat(
                    "Destino: %s",
                    currentDelivery.getName().c_str()
                ),
                20,
                140,
                20,
                WHITE
            );

            DrawText(
                currentDelivery.getRegion().c_str(),
                20,
                165,
                16,
                LIGHTGRAY
            );
        } else {
            DrawText(
                "Destino: retire uma encomenda",
                20,
                140,
                20,
                LIGHTGRAY
            );
        }

        // Mostra a opção de pegar a encomenda no depósito
        if (!hasPackage &&
            map.isInsidePickupArea(playerCenter)) {

            DrawText(
                "Pressione E para pegar a encomenda",
                440,
                650,
                24,
                WHITE
            );
        }

        // Mostra a interação somente no destino atual
        if (hasPackage &&
            currentDelivery.contains(playerCenter)) {

            DrawText(
                "Pressione E para entregar",
                500,
                650,
                24,
                WHITE
            );
        }
    }
}

void Game::drawVictory() {
    Vector2 mousePosition = GetMousePosition();

    // Verifica se o mouse está sobre o botão
    bool mouseOnMenu = CheckCollisionPointRec(
        mousePosition,
        victoryMenuButton
    );

    DrawText(
        "ENTREGAS CONCLUIDAS!",
        300,
        180,
        50,
        DARKGREEN
    );

    DrawText(
        "Todas as encomendas foram entregues",
        370,
        270,
        28,
        DARKGRAY
    );

    DrawText(
        TextFormat(
            "Total de entregas: %i",
            (int)deliveryPoints.size()
        ),
        500,
        320,
        24,
        DARKGRAY
    );

    // Muda a cor do botão quando o mouse passa por cima
    DrawRectangleRec(
        victoryMenuButton,
        mouseOnMenu ? GRAY : LIGHTGRAY
    );

    DrawText(
        "VOLTAR AO MENU",
        515,
        450,
        24,
        BLACK
    );
}

void Game::drawGameOver() {
    Vector2 mousePosition = GetMousePosition();

    // Verifica se o mouse está sobre cada botão
    bool mouseOnRestart = CheckCollisionPointRec(
        mousePosition,
        restartButton
    );

    bool mouseOnMenu = CheckCollisionPointRec(
        mousePosition,
        gameOverMenuButton
    );

    DrawText(
        "TEMPO ESGOTADO!",
        390,
        160,
        50,
        RED
    );

    DrawText(
        "As entregas nao foram concluidas a tempo",
        355,
        250,
        28,
        DARKGRAY
    );

    DrawText(
        TextFormat(
            "Entregas realizadas: %i/%i",
            currentDeliveryIndex,
            (int)deliveryPoints.size()
        ),
        465,
        310,
        24,
        DARKGRAY
    );

    // Botão para tentar novamente
    DrawRectangleRec(
        restartButton,
        mouseOnRestart ? GRAY : LIGHTGRAY
    );

    DrawText(
        "REINICIAR",
        560,
        400,
        26,
        BLACK
    );

    // Botão para voltar ao menu principal
    DrawRectangleRec(
        gameOverMenuButton,
        mouseOnMenu ? GRAY : LIGHTGRAY
    );

    DrawText(
        "VOLTAR AO MENU",
        515,
        490,
        24,
        BLACK
    );
}

void Game::updateCamera() {
    // A câmera acompanha o centro da van
    camera.target = player.getCenter();

    float halfScreenWidth = screenWidth / 2.0f;
    float halfScreenHeight = screenHeight / 2.0f;

    // Impede a câmera de mostrar a área fora do lado esquerdo do mapa
    if (camera.target.x < halfScreenWidth) {
        camera.target.x = halfScreenWidth;
    }

    // Impede a câmera de mostrar a área fora do lado direito do mapa
    if (camera.target.x > map.getWidth() - halfScreenWidth) {
        camera.target.x = map.getWidth() - halfScreenWidth;
    }

    // Impede a câmera de mostrar a área acima do mapa
    if (camera.target.y < halfScreenHeight) {
        camera.target.y = halfScreenHeight;
    }

    // Impede a câmera de mostrar a área abaixo do mapa
    if (camera.target.y > map.getHeight() - halfScreenHeight) {
        camera.target.y = map.getHeight() - halfScreenHeight;
    }
}

void Game::resetGame() {
    // A nova partida começa sem nenhuma encomenda
    hasPackage = false;

    // Volta para a primeira entrega
    currentDeliveryIndex = 0;

    // Reinicia o tempo da partida
    timeRemaining = gameDuration;

    // Faz a van voltar para sua posição inicial
    player.reset();

    // Faz a câmera voltar para a posição do jogador
    camera.target = player.getCenter();
}