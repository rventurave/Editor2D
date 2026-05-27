#include "../include/Shape.h"

Shape::Shape() {
    r = g = b = 1.0f;
    selected = false;
}

void Shape::setColor(float red, float green, float blue) {
    r = red;
    g = green;
    b = blue;
}

void Shape::setSelected(bool state) {
    selected = state;
}

bool Shape::isSelected() const {
    return selected;
}

std::vector<Point>& Shape::getVertices() {
    return vertices;
}
