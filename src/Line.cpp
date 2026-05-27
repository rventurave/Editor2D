#include <GL/glut.h>
#include "../include/Line.h"

Line::Line(Point p1, Point p2) {
    vertices.push_back(p1);
    vertices.push_back(p2);
}

void Line::draw() {
    if(selected)
        glColor3f(1,0,0);
    else
        glColor3f(r,g,b);

    glBegin(GL_LINES);
        glVertex2f(vertices[0].x, vertices[0].y);
        glVertex2f(vertices[1].x, vertices[1].y);
    glEnd();
}

ShapeType Line::getType() {
    return LINE_SHAPE;
}
