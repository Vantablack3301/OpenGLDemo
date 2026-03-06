#include <GL/freeglut.h>
#include <math.h>
#include "main.h"

int main(int argc, char** argv)
{
    //glut initialization
    glutInit(&argc, argv);
    glutInitWindowSize(1280, 800);
    glutInitWindowPosition(100, 100);
    glutInitDisplayMode(
        GLUT_DOUBLE|GLUT_RGBA|GLUT_DEPTH
    );
    glutCreateWindow("my fucking window");    
    glutDisplayFunc(myDisplay);
    glutKeyboardFunc(myKeyboard);
    glutSpecialFunc(myKeyboard2);
    glutMouseFunc(myMouse);
    glutMotionFunc(myMouseMotion);
    glutPassiveMotionFunc(myPassiveMotion);
    glutReshapeFunc(myReshape);
    glutIdleFunc(Idle);

    //opengl initializations
    glClearColor(0, 0, 0, 0); //bg color


    //main loop
    glutMainLoop();
    return 0;
}

void myKeyboard(
    unsigned char key,
    int x, int y
)
{
    switch (key) {
        case 27:
            glutLeaveMainLoop();
            break;
    }
    glutPostRedisplay();
}
void myKeyboard2(
    int key,
    int x, int y
)
{
    glutGetModifiers();
}

void myDisplay(){
    glClear(GL_COLOR_BUFFER_BIT | 
    GL_DEPTH_BUFFER_BIT);

    glutSwapBuffers();
}

void myMouse(
    int button, int state,
    int x, int y
)
{

}

void myMouseMotion (int x, int y)
{

}

void myPassiveMotion(int x, int y)
{

}

void myReshape(int x, int y)
{

}
void Idle(){
    time += GLUT_ELAPSED_TIME / 2;

    //anim code
    glClearColor(red, green, blue, 0);
    red = ((sin(time * .00001) + 1) / 2);
    green = ((sin(time * .00002) + 1) / 2);
    blue = ((sin(time * .00003) + 1) / 2);

    glutPostRedisplay();
}