#include <cmath>
#include "../include/Matrix3x3.h"

Matrix3x3::Matrix3x3() {
    for(int i=0;i<3;i++)
        for(int j=0;j<3;j++)
            m[i][j] = (i==j)?1:0;
}

Matrix3x3 Matrix3x3::translation(float tx, float ty) {
    Matrix3x3 mat;

    mat.m[0][2] = tx;
    mat.m[1][2] = ty;

    return mat;
}

Matrix3x3 Matrix3x3::rotation(float angle) {
    Matrix3x3 mat;

    float rad = angle * M_PI / 180.0f;

    mat.m[0][0] = cos(rad);
    mat.m[0][1] = -sin(rad);
    mat.m[1][0] = sin(rad);
    mat.m[1][1] = cos(rad);

    return mat;
}

Matrix3x3 Matrix3x3::scale(float sx, float sy) {
    Matrix3x3 mat;

    mat.m[0][0] = sx;
    mat.m[1][1] = sy;

    return mat;
}

Point Matrix3x3::multiply(Point p) {
    Point result;

    result.x = m[0][0]*p.x + m[0][1]*p.y + m[0][2];
    result.y = m[1][0]*p.x + m[1][1]*p.y + m[1][2];

    return result;
}
Matrix3x3 Matrix3x3::scale(float sx, float sy) {
    Matrix3x3 mat;

    mat.m[0][0] = sx;
    mat.m[1][1] = sy;

    return mat;
}

Point Matrix3x3::multiply(Point p) {
    Point result;

    result.x = m[0][0]*p.x + m[0][1]*p.y + m[0][2];
    result.y = m[1][0]*p.x + m[1][1]*p.y + m[1][2];

    return result;
}
