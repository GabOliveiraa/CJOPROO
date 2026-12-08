#include "Player.hpp"
#include "Map.hpp"

Player::Player() {
    // Define a posição, velocidade e tamanho da van
    position = {610.0f, 340.0f};
    speed = 250.0f;
    width = 60.0f;
    height = 40.0f;
}

void Player::update(const Map& map) {
    // A Raylib informa quanto tempo passou desde o último frame
    // Isso evita que a velocidade da van dependa do FPS
    float deltaTime = GetFrameTime();

    // Calcula quanto a van deve andar neste frame
    float movement = speed * deltaTime;

    if (IsKeyDown(KEY_A)) {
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
    // Desenha o jogador na posição atual
    DrawRectangle(
        (int)position.x,
        (int)position.y,
        (int)width,
        (int)height,
        BLUE
    );
}

void Player::reset() {
    // Volta a van para a posição inicial quando uma nova partida começa
    position = {610.0f, 340.0f};
}

Vector2 Player::getCenter() const {
    // Calcula o centro da van usando sua posição e seu tamanho
    // Esse ponto é usado pela câmera e também em algumas interações
    return {
        position.x + width / 2.0f,
        position.y + height / 2.0f
    };
}