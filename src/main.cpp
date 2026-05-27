#include <GL/glut.h>
#include <iostream>

#include "../include/Scene.h"
#include "../include/Line.h"

Scene scene;

void display() {
    glClear(GL_COLOR_BUFFER_BIT);
    scene.draw();
    glutSwapBuffers();
}

void mouse(int button, int state, int x, int y) {
    if(button == GLUT_LEFT_BUTTON && state == GLUT_DOWN) {

        float px = x;
        float py = 600 - y;

        std::cout << "Click: " << px << ", " << py << std::endl;
    }

    glutPostRedisplay();
}

void keyboard(unsigned char key, int x, int y) {
    switch(key) {
        case 27:
            exit(0);
            break;
    }
}

void init() {
    glClearColor(0,0,0,1);
    gluOrtho2D(0,800,0,600);
}

int main(int argc, char** argv) {

    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(800,600);
    glutCreateWindow("Editor Grafico 2D");
    init();
    glutDisplayFunc(display);
    glutMouseFunc(mouse);
    glutKeyboardFunc(keyboard);
    glutMainLoop();

    return 0;
}
