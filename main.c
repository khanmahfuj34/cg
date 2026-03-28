#include <GL/gl.h>
#include <GL/glut.h>


void display(void)
{
glClear(GL_COLOR_BUFFER_BIT);
glColor3f(.25, 0.25, 1.0);

// glTranslatef(4,4,0);

// glBegin(GL_POLYGON);
// glVertex3f(0, 0, 0.0);
// glVertex3f(3, 0, 0.0);
// glVertex3f(3, 3, 0.0);
// glVertex3f(0, 3, 0.0);
// glEnd();

// glTranslatef(4,4,0);

// glBegin(GL_POLYGON);
// glVertex3f(0, 0, 0.0);
// glVertex3f(3, 0, 0.0);
// glVertex3f(3, 3, 0.0);
// glVertex3f(0, 3, 0.0);
// glEnd();
// glTranslatef(4,4,0);


// glTranslatef(4,4,0);

glBegin(GL_POLYGON);
glVertex3f(-6, 0, 0.0);
glVertex3f(-3, 0, 0.0);
glVertex3f(-3, 3, 0.0);
glVertex3f(-6, 3, 0.0);
glEnd();
glRotatef(45, 0, 0, 1); 
glBegin(GL_POLYGON);
glVertex3f(-6, 0, 0.0);
glVertex3f(-3, 0, 0.0);
glVertex3f(-3, 3, 0.0);
glVertex3f(-6, 3, 0.0);
glEnd();

glPushMatrix();
glRotatef(90, 0, 0, 1);
glColor3f(1.0, 0.25, 0.25);
glutSolidCube(2);
glPopMatrix();

glPushMatrix();
glTranslatef(-1.5, 0, 3);
// glRotatef(90, 0, 0, 1);
glColor3f(1.0, 0.25, 0.25);
glutSolidCube(2);
glPopMatrix();

glutSwapBuffers();
}


void init(void)
{
glEnable(GL_DEPTH_TEST);
glClearColor(0.0, 0.0, 0.0, 0.0);
glMatrixMode(GL_PROJECTION);
glLoadIdentity();
// glOrtho(-10.0, 10, -10.0, 10.0, -100.0, 1.0);
gluPerspective(90.0, 1.0, 1.0, 100.0);
glLookAt(3,3,3, 0,0,0, 0,1,0);
glMatrixMode(GL_MODELVIEW);
glLoadIdentity();

}


int main(int argc, char** argv)
{
glutInit(&argc, argv);
glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
glutInitWindowSize(500, 500);
glutInitWindowPosition(100, 100);
glutCreateWindow("Hello OpenGL");


init();
glutDisplayFunc(display);
glutMainLoop();


return 0;
}