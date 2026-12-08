#ifndef DELIVERY_POINT_HPP
#define DELIVERY_POINT_HPP

#include "raylib.h"

#include <string>

class DeliveryPoint {
private:
    // Área onde a van precisa entrar para realizar a entrega
    Rectangle area;

    // Nome usado para identificar o destino
    std::string name;

    // Região da entrega
    std::string region;

public:
    DeliveryPoint(
        float x,
        float y,
        float width,
        float height,
        const std::string& name,
        const std::string& region
    );

    // Desenha o ponto de entrega no mapa
    void draw() const;

    // Verifica se um ponto está dentro da área de entrega
    bool contains(Vector2 point) const;

    // Retorna o nome do destino
    const std::string& getName() const;

    // Retorna a região usada no HUD
    const std::string& getRegion() const;
};

#endif