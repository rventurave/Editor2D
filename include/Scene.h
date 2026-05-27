#ifndef SCENE_H
#define SCENE_H

#include <vector>
#include "Shape.h"

class Scene {
private:
    std::vector<Shape*> objects;

public:
    void addObject(Shape* obj);

    void draw();

    std::vector<Shape*>& getObjects();
};

#endif
