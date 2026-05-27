#ifndef SHAPE_H
#define SHAPE_H

#include <vector>
#include "Point.h"

enum ShapeType {
    POINT_SHAPE,
    LINE_SHAPE,
    POLYLINE_SHAPE,
    POLYGON_SHAPE
};

class Shape {
protected:
    std::vector<Point> vertices;
    float r, g, b;
    bool selected;

public:
    Shape();
    virtual void draw() = 0;
    void setColor(float red, float green, float blue);
    void setSelected(bool state);
    bool isSelected() const;
    std::vector<Point>& getVertices();
    virtual ShapeType getType() = 0;
    virtual ~Shape() {}
};

#endif
