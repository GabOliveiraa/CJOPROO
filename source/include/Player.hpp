#ifndef PLAYER_HPP
#define PLAYER_HPP

#include "raylib.h"

// Informa que a classe Map existe porque ela é usada como referência no update
class Map;

class Player {
private:
    // Guarda a posição atual da van
    Vector2 position;

    // Valores usados para o movimento e tamanho da van
    float speed;
    float width;
    float height;

public:
    // Define os valores iniciais do jogador
    Player();

    // Atualiza o movimento e verifica as colisões com o mapa
    void update(const Map& map);

    // Desenha o jogador no mapa
    void draw();

    // Faz a van voltar para sua posição inicial
    void reset();

    // Retorna o centro da van usado pela câmera e pelas interações
    Vector2 getCenter() const;
};

#endif