#ifndef POINT_H
#define POINT_H

struct Point {
    float x;
    float y;

    Point(float _x = 0, float _y = 0) {
        x = _x;
        y = _y;
    }
};

#endif
