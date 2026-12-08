#ifndef GAME_H
#define GAME_H

#include "raylib.h"

#include "Player.hpp"
#include "Map.hpp"
#include "DeliveryPoint.hpp"

#include <vector>

// Define os possíveis estados do jogo
enum class GameState {
    MENU,
    PLAYING,
    VICTORY,
    GAME_OVER
};

class Game {
private:
    // Tamanho da janela do jogo
    int screenWidth;
    int screenHeight;

    // Guarda qual tela está ativa no momento
    GameState currentState;

    // Áreas dos botões do menu principal
    Rectangle playButton;
    Rectangle exitButton;

    // Botão usado na tela de vitória
    Rectangle victoryMenuButton;

    // Botões usados na tela de derrota
    Rectangle restartButton;
    Rectangle gameOverMenuButton;

    // Indica se o jogador pediu para fechar o jogo
    bool exitRequested;

    // Indica se a van está carregando uma encomenda
    bool hasPackage;

    // Guarda o índice da entrega atual
    int currentDeliveryIndex;

    // Tempo total e tempo restante da partida
    float gameDuration;
    float timeRemaining;

    // Objetos principais usados durante a partida
    Player player;
    Map map;
    Camera2D camera;

    // Guarda todos os pontos de entrega na ordem em que serão feitos
    std::vector<DeliveryPoint> deliveryPoints;

    // Atualiza a lógica da tela que está ativa
    void update();

    // Desenha a tela que está ativa
    void draw();

    // Controla as ações do menu principal
    void updateMenu();

    // Atualiza a lógica principal da partida
    void updatePlaying();

    // Controla as ações da tela de vitória
    void updateVictory();

    // Controla as ações da tela de derrota
    void updateGameOver();

    // Desenha o menu principal
    void drawMenu();

    // Desenha o mapa, jogador, destino e HUD
    void drawPlaying();

    // Desenha a tela mostrada depois de concluir todas as entregas
    void drawVictory();

    // Desenha a tela mostrada quando o tempo acaba
    void drawGameOver();

    // Atualiza a câmera seguindo a van sem mostrar fora do mapa
    void updateCamera();

    // Faz a partida voltar ao estado inicial
    void resetGame();

public:
    // Define os valores iniciais usados pelo jogo
    Game();

    // Abre a janela e mantém o loop principal funcionando
    void run();
};

#endif