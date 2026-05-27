#ifndef LINE_H
#define LINE_H

#include "Shape.h"

class Line : public Shape {
public:
    Line(Point p1, Point p2);

    void draw() override;

    ShapeType getType() override;
};

#endif
