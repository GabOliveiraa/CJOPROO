#ifndef MAP_HPP
#define MAP_HPP

#include "raylib.h"

#include <vector>

class Map {
private:
    // Tamanho da mapa/cidade
    int width;
    int height;

    // Guarda a posição e o tamanho de cada construção no mapa
    std::vector<Rectangle> buildings;

    // Guarda qual parte da spritesheet pertence a cada construção
    std::vector<Rectangle> buildingSprites;

    // Área do depósito
    Rectangle depot;

    // Onde pega as encomenda
    Rectangle pickupArea;

    // Imagem que tem os sprites
    Texture2D cityAtlas;

public:
    // Define o tamanho do mapa, os prédios e a área do depósito
    Map();

    // Carrega a imagem de sprites usando a Raylib
    void loadAssets();

    // Libera a textura da memória antes do jogo fechar
    void unloadAssets();

    // Desenha o cenário, as ruas e as construções
    void draw();

    // Verifica se uma área está batendo em algum prédio ou no depósito
    bool checkCollision(Rectangle object) const;

    // Verifica se o player chegou na retirada
    bool isInsidePickupArea(Vector2 point) const;

    // Informam tamanho do mapa
    int getWidth() const;
    int getHeight() const;
};

#endif