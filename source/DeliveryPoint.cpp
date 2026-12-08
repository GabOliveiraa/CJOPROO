#include "DeliveryPoint.hpp"

DeliveryPoint::DeliveryPoint(
    float x,
    float y,
    float width,
    float height,
    const std::string& name,
    const std::string& region
) {
    area = {
        x,
        y,
        width,
        height
    };

    this->name = name;
    this->region = region;
}

void DeliveryPoint::draw() const {

    // Marca visualmente a área onde a entrega deve ser feita
    DrawRectangleLinesEx(
        area,
        4.0f,
        YELLOW
    );

    DrawText(
        name.c_str(),
        (int)area.x,
        (int)area.y - 25,
        20,
        YELLOW
    );
}

bool DeliveryPoint::contains(Vector2 point) const {
    // Verifica se o centro da van está dentro da área da entrega
    return CheckCollisionPointRec(
        point,
        area
    );
}

const std::string& DeliveryPoint::getName() const {
    return name;
}

const std::string& DeliveryPoint::getRegion() const {
    return region;
}