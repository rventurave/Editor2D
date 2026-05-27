#ifndef MATRIX3X3_H
#define MATRIX3X3_H

#include "Point.h"

class Matrix3x3 {
public:
    float m[3][3];

    Matrix3x3();

    static Matrix3x3 translation(float tx, float ty);

    static Matrix3x3 rotation(float angle);

    static Matrix3x3 scale(float sx, float sy);

    Point multiply(Point p);
};

#endif
