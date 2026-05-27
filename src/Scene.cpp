#include "../include/Scene.h"

void Scene::addObject(Shape* obj) {
    objects.push_back(obj);
}

void Scene::draw() {
    for(auto obj : objects)
        obj->draw();
}

std::vector<Shape*>& Scene::getObjects() {
    return objects;
}
