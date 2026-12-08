#include "Player.hpp"
#include "Map.hpp"

Player::Player() {
    // Define a posição, velocidade e tamanho da van
    position = {610.0f, 340.0f};
    speed = 250.0f;
    width = 60.0f;
    height = 40.0f;

    // A van começa apontando para cima
    direction = Direction::UP;

    // A textura será carregada depois que a janela for criada
    vanTexture = {};

    // Parte do spritesheet onde está a van branca
    vanSource = {
        366.0f,
        226.0f,
        55.0f,
        103.0f
    };
}

void Player::loadAssets() {
    // Carrega o spritesheet com os veículos
    vanTexture = LoadTexture(
        "content/car/bk_cars1.a.png"
    );

    // Mantém os pixels da imagem sem suavização
    SetTextureFilter(
        vanTexture,
        TEXTURE_FILTER_POINT
    );
}

void Player::unloadAssets() {
    // Libera a textura quando o jogo é fechado
    UnloadTexture(vanTexture);
}

void Player::update(const Map& map) {
    // A Raylib informa quanto tempo passou desde o último frame
    // Isso evita que a velocidade da van dependa do FPS
    float deltaTime = GetFrameTime();

    // Calcula quanto a van deve andar neste frame
    float movement = speed * deltaTime;

    if (IsKeyDown(KEY_A)) {
        direction = Direction::LEFT;

        position.x -= movement;

        // Cria uma área invisível do tamanho da van para usar na colisão
        Rectangle bounds = {
            position.x,
            position.y,
            width,
            height
        };

        // Se bater em uma construção ele para por causa da colisão
        if (map.checkCollision(bounds)) {
            position.x += movement;
        }
    }

    if (IsKeyDown(KEY_D)) {
        direction = Direction::RIGHT;

        position.x += movement;

        Rectangle bounds = {
            position.x,
            position.y,
            width,
            height
        };

        if (map.checkCollision(bounds)) {
            position.x -= movement;
        }
    }

    if (IsKeyDown(KEY_W)) {
        direction = Direction::UP;

        position.y -= movement;

        Rectangle bounds = {
            position.x,
            position.y,
            width,
            height
        };

        if (map.checkCollision(bounds)) {
            position.y += movement;
        }
    }

    if (IsKeyDown(KEY_S)) {
        direction = Direction::DOWN;

        position.y += movement;

        Rectangle bounds = {
            position.x,
            position.y,
            width,
            height
        };

        if (map.checkCollision(bounds)) {
            position.y -= movement;
        }
    }

    // Mantém a van dentro dos limites do mapa
    if (position.x < 0) {
        position.x = 0;
    }

    if (position.x + width > map.getWidth()) {
        position.x = map.getWidth() - width;
    }

    if (position.y < 0) {
        position.y = 0;
    }

    if (position.y + height > map.getHeight()) {
        position.y = map.getHeight() - height;
    }
}

void Player::draw() {
    float rotation = 0.0f;

    // Escolhe a rotação usando a última direção da van
    if (direction == Direction::RIGHT) {
        rotation = 90.0f;
    } else if (direction == Direction::DOWN) {
        rotation = 180.0f;
    } else if (direction == Direction::LEFT) {
        rotation = 270.0f;
    }

    Vector2 center = getCenter();

    // Tamanho usado apenas para desenhar a van
    Rectangle destination = {
        center.x,
        center.y,
        40.0f,
        72.0f
    };

    // Faz a rotação acontecer pelo centro da imagem
    Vector2 origin = {
        destination.width / 2.0f,
        destination.height / 2.0f
    };

    DrawTexturePro(
        vanTexture,
        vanSource,
        destination,
        origin,
        rotation,
        WHITE
    );
}

void Player::reset() {
    // Volta a van para a posição inicial quando uma nova partida começa
    position = {610.0f, 340.0f};

    // Volta a apontar para cima
    direction = Direction::UP;
}

Vector2 Player::getCenter() const {
    // Calcula o centro da van usando sua posição e seu tamanho
    // Esse ponto é usado pela câmera e também em algumas interações
    return {
        position.x + width / 2.0f,
        position.y + height / 2.0f
    };
}