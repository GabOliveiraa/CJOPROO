#ifndef PLAYER_HPP
#define PLAYER_HPP

#include "raylib.h"

// Informa que a classe Map existe porque ela é usada como referência no update
class Map;

class Player {
private:
    // Direções que a van pode ficar apontada
    enum class Direction {
        UP,
        DOWN,
        LEFT,
        RIGHT
    };

    // Guarda a posição atual da van
    Vector2 position;

    // Valores usados para o movimento e tamanho da van
    float speed;
    float width;
    float height;

    // Guarda a última direção da van
    Direction direction;

    // Spritesheet dos veículos
    Texture2D vanTexture;

    // Parte do spritesheet onde está a van branca
    Rectangle vanSource;

public:
    // Define os valores iniciais do jogador
    Player();

    // Carrega o spritesheet da van
    void loadAssets();

    // Libera o spritesheet da memória
    void unloadAssets();

    // Atualiza o movimento e verifica as colisões com o mapa
    void update(const Map& map);

    // Desenha a van no mapa
    void draw();

    // Faz a van voltar para sua posição inicial
    void reset();

    // Retorna o centro da van usado pela câmera e pelas interações
    Vector2 getCenter() const;
};

#endif