 #include <GL/glut.h>
#include <windows.h>
#include <math.h>
#define PI 3.1416

GLfloat windowColor[3] = {0.0f, 1.0f, 1.0f};//window color
bool animationPaused = false;

void buildings(){
    glClear(GL_COLOR_BUFFER_BIT);
    glLineWidth(0.5);
//borders(river,land)
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(33.75f,-13.0f);
    glVertex2f(27.25f,9.25f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(64.0f,-10.0f);
    glVertex2f(55.25f,9.25f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(-22.0f,9.25f);
    glVertex2f(64.0f,9.25f);
    glEnd();

    //background of buildings
//1
    glBegin(GL_POLYGON);
    glColor3f(0.1f, 0.1f, 0.1f);
    glVertex2f(-22.0f,5.50f);
    glVertex2f(-19.0f,5.50f);
    glVertex2f(-19.0f,-1.0f);
    glVertex2f(-22.0f,-1.0f);
    glEnd();
//2
    glBegin(GL_POLYGON);
    glColor3f(0.1f, 0.1f, 0.1f);
    glVertex2f(-19.0f,6.0f);
    glVertex2f(-16.0f,6.0f);
    glVertex2f(-16.0f,-1.0f);
    glVertex2f(-19.0f,-1.0f);
    glEnd();
//3
    glBegin(GL_POLYGON);
    glColor3f(0.1f, 0.1f, 0.1f);
    glVertex2f(-16.0f,7.0f);
    glVertex2f(-6.5f,7.0f);
    glVertex2f(-6.5f,-1.0f);
    glVertex2f(-16.0f,-1.0f);
    glEnd();
//4
    glBegin(GL_POLYGON);
    glColor3f(0.1f, 0.1f, 0.1f);
    glVertex2f(-6.5f,6.5f);
    glVertex2f(-3.0f,6.5f);
    glVertex2f(-3.0f,-1.0f);
    glVertex2f(-6.5f,-1.0f);
    glEnd();
//5
    glBegin(GL_POLYGON);
    glColor3f(0.1f, 0.1f, 0.1f);
    glVertex2f(-3.0f,6.25f);
    glVertex2f(-1.0f,6.25f);
    glVertex2f(-1.0f,-1.0f);
    glVertex2f(-3.0f,-1.0f);
    glEnd();
//6 problem
    glBegin(GL_POLYGON);
    glColor3f(0.1f, 0.1f, 0.1f);
    glVertex2f(-1.0f,7.0f);
    glVertex2f(2.0f,7.0f);
    glVertex2f(2.0f,-1.0f);
    glVertex2f(-1.0f,-1.0f);
    glEnd();
//7
    glBegin(GL_POLYGON);
    glColor3f(0.1f, 0.1f, 0.1f);
    glVertex2f(-2.0f,6.0f);
    glVertex2f(5.0f,6.0f);
    glVertex2f(5.0f,-1.0f);
    glVertex2f(1.0f,-1.0f);
    glEnd();
//8
    glBegin(GL_POLYGON);
    glColor3f(0.1f, 0.1f, 0.1f);
    glVertex2f(5.0f,5.25f);
    glVertex2f(6.0f,5.25f);
    glVertex2f(6.0f,-1.0f);
    glVertex2f(5.0f,-1.0f);
    glEnd();
//9
    glBegin(GL_POLYGON);
    glColor3f(0.1f, 0.1f, 0.1f);
    glVertex2f(6.0f,8.50f);
    glVertex2f(11.0f,8.50f);
    glVertex2f(11.0f,-1.0f);
    glVertex2f(6.0f,-1.0f);

    glEnd();

//1st building
    //1st
    glBegin(GL_POLYGON);
    glColor3f(0.0f, 1.0f, 0.0f);
    glVertex2f(-22.0f,5.0f);
    glVertex2f(-14.75f,5.0f);
    glVertex2f(-14.75f,-1.0f);
    glVertex2f(-22.0f,-1.0f);
    glEnd();

//2nd building
    glBegin(GL_POLYGON);
    glColor3f(0.5f, 0.5f, 0.5f);
    glVertex2f(-14.75f,6.0f);
    glVertex2f(-11.75f,6.0f);
    glVertex2f(-11.75f,-1.0f);
    glVertex2f(-14.75f,-1.0f);
    glEnd();


//3rd building
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 0.0f, 1.0f, 0.0f);
    glVertex2f(-11.75f,8.0f);
    glVertex2f(-9.0f,8.0f);
    glVertex2f(-9.0f,-1.0f);
    glVertex2f(-11.75f,-1.0f);
    glEnd();


//4th building
    glBegin(GL_POLYGON);
    glColor3f(0.5f, 1.0f, 1.0);
    glVertex2f(-9.0f,4.0f);
    glVertex2f(-7.0f,4.0f);
    glVertex2f(-7.0f,-1.0f);
    glVertex2f(-9.0f,-1.0f);
    glEnd();


//5th building
    glBegin(GL_POLYGON);
    glColor3f(2.0f, 0.5f, 1.0f);
    glVertex2f(-7.0f,3.0f);
    glVertex2f(-5.50f,3.0f);
    glVertex2f(-5.50f,-1.0f);
    glVertex2f(-7.0f,-1.0f);
    glEnd();

//6th building
    glBegin(GL_POLYGON);
    glColor3f(0.1f, 0.0f, 0.0f);
    glVertex2f(-5.50f,7.0f);
    glVertex2f(-3.0f,7.0f);
    glVertex2f(-3.0f,-1.0f);
    glVertex2f(-5.50f,-1.0f);
    glEnd();


//7th building
    glBegin(GL_POLYGON);
    glColor3f(0.0f, 0.1f, 0.1f);
    glVertex2f(-3.0f,6.0f);
    glVertex2f(-0.5f,6.0f);
    glVertex2f(-0.5f,-1.0f);
    glVertex2f(-3.0f,-1.0f);
    glEnd();

//8th building
    glBegin(GL_POLYGON);
    glColor3f(0.1f, 0.0f, 0.1f);
    glVertex2f(-0.5f,2.0f);
    glVertex2f(3.25f,2.0f);
    glVertex2f(3.25f,-1.0f);
    glVertex2f(-0.5f,-1.0f);
    glEnd();

//tower
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(3.25f,9.50f);
    glVertex2f(4.50f,9.50f);
    glVertex2f(4.50f,-1.0f);
    glVertex2f(3.25f,-1.0f);
    glEnd();
//upper part
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(2.25f,11.0f);
    glVertex2f(5.50f,11.0f);
    glVertex2f(5.50f,9.50f);
    glVertex2f(2.25f,9.50f);
    glEnd();

//top
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(3.5f,11.25f);
    glVertex2f(4.50f,11.25f);
    glVertex2f(4.50f,11.0f);
    glVertex2f(3.50f,11.0f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(3.75f,12.0f);
    glVertex2f(4.25f,12.0f);
    glVertex2f(4.25f,11.25f);
    glVertex2f(3.75f,11.25f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(4.0f,13.0f);
    glVertex2f(4.25f,13.0f);
    glVertex2f(4.25f,12.0f);
    glVertex2f(4.0f,12.0f);
    glEnd();

//9th building
    glBegin(GL_POLYGON);
    glColor3f(1.0f, 0.5f, 0.0f);
    glVertex2f(4.50f,4.0f);
    glVertex2f(8.0f,4.0f);
    glVertex2f(8.0f,-1.0f);
    glVertex2f(4.50f,-1.0f);
    glEnd();


//10th building
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 0.0f, 0.0f, 0.0f);
    glVertex2f(8.0f,5.0f);
    glVertex2f(11.0f,5.0f);
    glVertex2f(11.0f,-1.0f);
    glVertex2f(8.0f,-1.0f);
    glEnd();

//11th building
    glBegin(GL_POLYGON);
    glColor3f(0.0f, 0.0f, 1.0f);
    glVertex2f(11.0f,12.0f);
    glVertex2f(13.75f,12.0f);
    glVertex2f(13.75f,-1.0f);
    glVertex2f(11.0f,-1.0f);
    glEnd();


//12th building
    glBegin(GL_POLYGON);
    glColor3f(0.0f, 0.5f, 0.5f);
    glVertex2f(13.75f,8.0f);
    glVertex2f(16.75f,8.0f);
    glVertex2f(16.75f,-1.0f);
    glVertex2f(13.75f,-1.0f);
    glEnd();


//hospital
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(16.75f,7.0f);
    glVertex2f(24.0f,7.0f);
    glVertex2f(24.0f,-1.0f);
    glVertex2f(16.75f,-1.0f);
    glEnd();

    glBegin(GL_POLYGON);
    glColor4f(1.0f, 0.0f, 0.0f, 0.0f);
    glVertex2f(20.0f,7.0f);
    glVertex2f(20.25f,7.0f);
    glVertex2f(20.25f,5.25f);
    glVertex2f(20.0f,5.25f);
    glEnd();
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 0.0f, 0.0f, 0.0f);
    glVertex2f(19.25f,6.25f);
    glVertex2f(21.0f,6.25f);
    glVertex2f(21.0f,6.0f);
    glVertex2f(19.25f,6.0f);
    glEnd();


//bridge
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(24.0f,6.25f);
    glVertex2f(59.0f,8.25f);
    glVertex2f(59.0f,8.0f);
    glVertex2f(24.0f,6.0f);
    glEnd();
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(59.0f,8.25f);
    glVertex2f(64.0f,8.75f);
    glVertex2f(64.0f,8.50f);
    glVertex2f(59.0f,8.0f);
    glEnd();
//pillar
//1
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(32.75f,8.75f);
    glVertex2f(33.5f,8.75f);
    glVertex2f(33.5f,5.50f);
    glVertex2f(32.75f,5.50f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(32.75f,8.75f);
    glVertex2f(31.0f,6.75f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(32.75f,8.75f);
    glVertex2f(31.25f,6.75f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(32.75f,8.75f);
    glVertex2f(31.5f,6.75f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(32.75f,8.75f);
    glVertex2f(31.75f,6.75f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(33.5f,8.75f);
    glVertex2f(35.5f,7.0f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(33.5f,8.75f);
    glVertex2f(35.25f,7.0f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(33.5f,8.75f);
    glVertex2f(35.0f,7.0f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(33.5f,8.75f);
    glVertex2f(34.75f,7.0f);
    glEnd();
//base
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(32.5f,5.5f);
    glVertex2f(33.75f,5.5f);
    glVertex2f(33.75f,5.0f);
    glVertex2f(32.5f,5.0f);
    glEnd();
//2
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(37.0f,7.0f);
    glVertex2f(37.5f,7.0f);
    glVertex2f(37.5f,5.75f);
    glVertex2f(37.0f,5.75f);
    glEnd();

//base
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(36.75f,5.75f);
    glVertex2f(37.75f,5.75f);
    glVertex2f(37.75f,5.25f);
    glVertex2f(36.75f,5.25f);
    glEnd();

//3
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(40.0f,8.5f);
    glVertex2f(40.5f,8.5f);
    glVertex2f(40.5f,6.0f);
    glVertex2f(40.0f,6.0f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(40.0f,8.5f);
    glVertex2f(38.75f,7.0f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(40.0f,8.5f);
    glVertex2f(38.5f,7.0f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(40.0f,8.5f);
    glVertex2f(38.25f,7.0f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(40.0f,8.5f);
    glVertex2f(38.0f,7.0f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(40.5f,8.5f);
    glVertex2f(42.0f,7.25f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(40.5f,8.5f);
    glVertex2f(41.75f,7.25f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(40.5f,8.5f);
    glVertex2f(41.5f,7.25f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(40.5f,8.5f);
    glVertex2f(41.25f,7.25f);
    glEnd();
//base
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(39.75f,6.0f);
    glVertex2f(40.75f,6.0f);
    glVertex2f(40.75f,5.5f);
    glVertex2f(39.75f,5.5f);
    glEnd();
//4
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(42.5f,7.25f);
    glVertex2f(43.0f,7.25f);
    glVertex2f(43.0f,6.25f);
    glVertex2f(42.5f,6.25f);
    glEnd();
//base
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(42.25f,6.25f);
    glVertex2f(43.25f,6.25f);
    glVertex2f(43.25f,6.0f);
    glVertex2f(42.25f,6.0f);
    glEnd();
//5
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(45.0f,8.25f);
    glVertex2f(45.5f,8.25f);
    glVertex2f(45.5f,6.5f);
    glVertex2f(45.0f,6.5f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(45.0f,8.25f);
    glVertex2f(44.25f,7.25f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(45.0f,8.25f);
    glVertex2f(44.5f,7.25f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(45.0f,8.25f);
    glVertex2f(44.75f,7.25f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(45.5f,8.25f);
    glVertex2f(46.25f,7.5f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(45.5f,8.25f);
    glVertex2f(46.0f,7.5f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(45.5f,8.25f);
    glVertex2f(45.75f,7.5f);
    glEnd();

//base
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(44.75f,6.5f);
    glVertex2f(45.75f,6.5f);
    glVertex2f(45.75f,6.25f);
    glVertex2f(44.75f,6.25f);
    glEnd();
//6
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(47.5f,7.5f);
    glVertex2f(47.75f,7.5f);
    glVertex2f(47.75f,6.75f);
    glVertex2f(47.5f,6.75f);
    glEnd();
//base
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(47.25f,6.75f);
    glVertex2f(48.0f,6.75f);
    glVertex2f(48.0f,6.5f);
    glVertex2f(47.25f,6.5f);
    glEnd();
//7
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(49.75f,8.25f);
    glVertex2f(50.0f,8.25f);
    glVertex2f(50.0f,7.0f);
    glVertex2f(49.75f,7.0f);
    glEnd();

    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(49.75f,8.25f);
    glVertex2f(49.0f,7.5f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(49.75f,8.25f);
    glVertex2f(49.25f,7.5f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(49.75f,8.25f);
    glVertex2f(49.5f,7.5f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(50.0f,8.25f);
    glVertex2f(50.75f,7.75f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(50.0f,8.25f);
    glVertex2f(50.5f,7.75f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(50.0f,8.25f);
    glVertex2f(50.25f,7.75f);
    glEnd();

//base
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(49.5f,7.0f);
    glVertex2f(50.25f,7.0f);
    glVertex2f(50.25f,6.75f);
    glVertex2f(49.5f,6.75f);
    glEnd();
//8
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(51.0f,7.75f);
    glVertex2f(51.25f,7.75f);
    glVertex2f(51.25f,7.25f);
    glVertex2f(51.0f,7.25f);
    glEnd();
//base
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(50.75f,7.25f);
    glVertex2f(51.5f,7.25f);
    glVertex2f(51.5f,7.0f);
    glVertex2f(50.75f,7.0f);
    glEnd();
//9
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(52.25f,8.25f);
    glVertex2f(52.5f,8.25f);
    glVertex2f(52.5f,7.25f);
    glVertex2f(52.25f,7.25f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(52.25f,8.25f);
    glVertex2f(51.5f,7.75f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(52.25f,8.25f);
    glVertex2f(51.75f,7.75f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(52.25f,8.25f);
    glVertex2f(52.0f,7.75f);
    glEnd();

    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(52.5f,8.25f);
    glVertex2f(53.25f,7.75f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(52.5f,8.25f);
    glVertex2f(53.0f,7.75f);
    glEnd();
    glBegin(GL_LINES);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(52.5f,8.25f);
    glVertex2f(52.75f,7.75f);
    glEnd();
//base
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(52.0f,7.25f);
    glVertex2f(52.75f,7.25f);
    glVertex2f(52.75f,7.0f);
    glVertex2f(52.0f,7.0f);
    glEnd();
//10
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(53.75f,7.75f);
    glVertex2f(54.0f,7.75f);
    glVertex2f(54.0f,7.25f);
    glVertex2f(53.75f,7.25f);
    glEnd();

//base
    glBegin(GL_POLYGON);
    glColor4f(1.0f, 1.0f, 1.0f, 0.0f);
    glVertex2f(53.5f,7.25f);
    glVertex2f(54.25f,7.25f);
    glVertex2f(54.25f,7.0f);
    glVertex2f(53.5f,7.0f);
    glEnd();



//window
//1
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-21.75f,4.75f);
    glVertex2f(-15.0f,4.75f);
    glVertex2f(-15.0f,4.0f);
    glVertex2f(-21.75f,4.0f);
    glEnd();
//2
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-21.75f,3.75f);
    glVertex2f(-15.0f,3.75f);
    glVertex2f(-15.0f,3.0f);
    glVertex2f(-21.75f,3.0f);
    glEnd();
//3
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-21.75f,2.75f);
    glVertex2f(-15.0f,2.75f);
    glVertex2f(-15.0f,2.0f);
    glVertex2f(-21.75f,2.0f);
    glEnd();
//4
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-21.75f,1.75f);
    glVertex2f(-15.0f,1.75f);
    glVertex2f(-15.0f,1.0f);
    glVertex2f(-21.75f,1.0f);
    glEnd();
//5
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-21.75f,0.75f);
    glVertex2f(-15.0f,0.75f);
    glVertex2f(-15.0f,0.0f);
    glVertex2f(-21.75f,0.0f);
    glEnd();

//window
//1
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-14.5f,5.75f);
    glVertex2f(-12.0f,5.75f);
    glVertex2f(-12.0f,5.0f);
    glVertex2f(-14.5f,5.0f);
    glEnd();
//2
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-14.5f,4.5f);
    glVertex2f(-12.0f,4.5f);
    glVertex2f(-12.0f,3.75f);
    glVertex2f(-14.5f,3.75f);
    glEnd();
//3
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-14.5f,3.25f);
    glVertex2f(-12.0f,3.25f);
    glVertex2f(-12.0f,2.5f);
    glVertex2f(-14.5f,2.5f);
    glEnd();
//4
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-14.5f,2.0f);
    glVertex2f(-12.0f,2.0f);
    glVertex2f(-12.0f,1.25f);
    glVertex2f(-14.5f,1.25f);
    glEnd();
//5
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-14.5f,0.75f);
    glVertex2f(-12.0f,0.75f);
    glVertex2f(-12.0f,0.0f);
    glVertex2f(-14.5f,0.0f);
    glEnd();

//window
//1
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-11.5f,7.75f);
    glVertex2f(-10.5f,7.75f);
    glVertex2f(-10.5f,-0.5f);
    glVertex2f(-11.5f,-0.5f);
    glEnd();
//2
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-10.25f,7.75f);
    glVertex2f(-9.25f,7.75f);
    glVertex2f(-9.25f,-0.5f);
    glVertex2f(-10.25f,-0.5f);
    glEnd();

//window
//1
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-8.75f,3.75f);
    glVertex2f(-7.25f,3.75f);
    glVertex2f(-7.25f,3.25f);
    glVertex2f(-8.75f,3.25f);
    glEnd();
//2
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-8.75f,3.0f);
    glVertex2f(-7.25f,3.0f);
    glVertex2f(-7.25f,2.5f);
    glVertex2f(-8.75f,2.5f);
    glEnd();
//3
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-8.75f,2.25f);
    glVertex2f(-7.25f,2.25f);
    glVertex2f(-7.25f,1.75f);
    glVertex2f(-8.75f,1.75f);
    glEnd();
//4
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-8.75f,1.5f);
    glVertex2f(-7.25f,1.5f);
    glVertex2f(-7.25f,1.0f);
    glVertex2f(-8.75f,1.0f);
    glEnd();
//5
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-8.75f,0.75f);
    glVertex2f(-7.25f,0.75f);
    glVertex2f(-7.25f,0.25f);
    glVertex2f(-8.75f,0.25f);
    glEnd();
//6
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-8.75f,0.0f);
    glVertex2f(-7.25f,0.0f);
    glVertex2f(-7.25f,-0.5f);
    glVertex2f(-8.75f,-0.5f);
    glEnd();
//window
//1
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-6.75f,2.75f);
    glVertex2f(-5.75f,2.75f);
    glVertex2f(-5.75f,2.25f);
    glVertex2f(-6.75f,2.25f);
    glEnd();
//2
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-6.75f,2.0f);
    glVertex2f(-5.75f,2.0f);
    glVertex2f(-5.75f,1.5f);
    glVertex2f(-6.75f,1.5f);
    glEnd();
//3
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-6.75f,1.25f);
    glVertex2f(-5.75f,1.25f);
    glVertex2f(-5.75f,0.75f);
    glVertex2f(-6.75f,0.75f);
    glEnd();
//4
    glBegin(GL_POLYGON);
    glColor3fv(windowColor);
    glVertex2f(-6.75f,0.5f);
    glVertex2f(-5.75f,0.5f);
    glVertex2f(-5.75f,0.0f);
    glVertex2f(-6.75f,0.0f);
    glEnd();
//5
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-6.75f,-0.25f);
    glVertex2f(-5.75f,-0.25f);
    glVertex2f(-5.75f,-0.75f);
    glVertex2f(-6.75f,-0.75f);
    glEnd();

//window
//1
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-5.25f,6.75f);
    glVertex2f(-4.5f,6.75f);
    glVertex2f(-4.5f,-0.5f);
    glVertex2f(-5.25f,-0.5f);
    glEnd();
//2
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-4.0f,6.75f);
    glVertex2f(-3.25f,6.75f);
    glVertex2f(-3.25f,-0.5f);
    glVertex2f(-4.0f,-0.5f);
    glEnd();

//window
//1
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-2.75f,5.75f);
    glVertex2f(-0.75f,5.75f);
    glVertex2f(-0.75f,5.0f);
    glVertex2f(-2.75f,5.0f);
    glEnd();
//2
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-2.75f,4.75f);
    glVertex2f(-0.75f,4.75f);
    glVertex2f(-0.75f,4.0f);
    glVertex2f(-2.75f,4.0f);
    glEnd();
//3
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-2.75f,3.75f);
    glVertex2f(-0.75f,3.75f);
    glVertex2f(-0.75f,3.0f);
    glVertex2f(-2.75f,3.0f);
    glEnd();
//4
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-2.75f,2.75f);
    glVertex2f(-0.75f,2.75f);
    glVertex2f(-0.75f,2.0f);
    glVertex2f(-2.75f,2.0f);
    glEnd();
//5
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-2.75f,1.75f);
    glVertex2f(-0.75f,1.75f);
    glVertex2f(-0.75f,1.0f);
    glVertex2f(-2.75f,1.0f);
    glEnd();
//6
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-2.75f,0.75f);
    glVertex2f(-0.75f,0.75f);
    glVertex2f(-0.75f,0.0f);
    glVertex2f(-2.75f,0.0f);
    glEnd();


//window
//1
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-0.25f,1.75f);
    glVertex2f(3.0f,1.75f);
    glVertex2f(3.0f,1.0f);
    glVertex2f(-0.25f,1.0f);
    glEnd();
//2
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-0.25f,0.75f);
    glVertex2f(3.0f,0.75f);
    glVertex2f(3.0f,0.0f);
    glVertex2f(-0.25f,0.0f);
    glEnd();
//3
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(-0.25f,-0.25f);
    glVertex2f(3.0f,-0.25f);
    glVertex2f(3.0f,-0.75f);
    glVertex2f(-0.25f,-0.75f);
    glEnd();

//glass
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(2.25f,10.50f);
    glVertex2f(5.50f,10.50f);
    glVertex2f(5.50f,10.0f);
    glVertex2f(2.25f,10.0f);
    glEnd();

//window
//1
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(4.75f,3.75f);
    glVertex2f(7.75f,3.75f);
    glVertex2f(7.75f,3.0f);
    glVertex2f(4.75f,3.0f);
    glEnd();
//2
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(4.75f,2.75f);
    glVertex2f(7.75f,2.75f);
    glVertex2f(7.75f,2.0f);
    glVertex2f(4.75f,2.0f);
    glEnd();
//3
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(4.75f,1.75f);
    glVertex2f(7.75f,1.75f);
    glVertex2f(7.75f,1.0f);
    glVertex2f(4.75f,1.0f);
    glEnd();
//4
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(4.75f,0.75f);
    glVertex2f(7.75f,0.75f);
    glVertex2f(7.75f,0.0f);
    glVertex2f(4.75f,0.0f);
    glEnd();


//window
//1
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(8.25f,4.75f);
    glVertex2f(10.75f,4.75f);
    glVertex2f(10.75f,4.0f);
    glVertex2f(8.25f,4.0f);
    glEnd();
//2
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(8.25f,3.75f);
    glVertex2f(10.75f,3.75f);
    glVertex2f(10.75f,3.0f);
    glVertex2f(8.25f,3.0f);
    glEnd();
//3
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(8.25f,2.75f);
    glVertex2f(10.75f,2.75f);
    glVertex2f(10.75f,2.0f);
    glVertex2f(8.25f,2.0f);
    glEnd();
//4
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(8.25f,1.75f);
    glVertex2f(10.75f,1.75f);
    glVertex2f(10.75f,1.0f);
    glVertex2f(8.25f,1.0f);
    glEnd();
//5
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(8.25f,0.75f);
    glVertex2f(10.75f,0.75f);
    glVertex2f(10.75f,0.0f);
    glVertex2f(8.25f,0.0f);
    glEnd();


//window
//1
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(11.25f,11.75f);
    glVertex2f(12.25f,11.75f);
    glVertex2f(12.25f,-0.25f);
    glVertex2f(11.25f,-0.25f);
    glEnd();
//2
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(12.5f,11.75f);
    glVertex2f(13.5f,11.75f);
    glVertex2f(13.5f,-0.25f);
    glVertex2f(12.5f,-0.25f);
    glEnd();

//window
//1
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(14.0f,7.75f);
    glVertex2f(16.5f,7.75f);
    glVertex2f(16.5f,7.0f);
    glVertex2f(14.0f,7.0f);
    glEnd();
//2
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(14.0f,6.5f);
    glVertex2f(16.5f,6.5f);
    glVertex2f(16.5f,5.75f);
    glVertex2f(14.0f,5.75f);
    glEnd();
//3
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(14.0f,5.25f);
    glVertex2f(16.5f,5.25f);
    glVertex2f(16.5f,4.5f);
    glVertex2f(14.0f,4.5f);
    glEnd();
//4
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(14.0f,4.0f);
    glVertex2f(16.5f,4.0f);
    glVertex2f(16.5f,3.25f);
    glVertex2f(14.0f,3.25f);
    glEnd();
//5
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(14.0f,2.75f);
    glVertex2f(16.5f,2.75f);
    glVertex2f(16.5f,2.0f);
    glVertex2f(14.0f,2.0f);
    glEnd();
//6
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(14.0f,1.5f);
    glVertex2f(16.5f,1.5f);
    glVertex2f(16.5f,0.75f);
    glVertex2f(14.0f,0.75f);
    glEnd();
//7
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(14.0f,0.25f);
    glVertex2f(16.5f,0.25f);
    glVertex2f(16.5f,-0.5f);
    glVertex2f(14.0f,-0.5f);
    glEnd();

//window
//1
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(17.0f,5.0f);
    glVertex2f(23.75f,5.0f);
    glVertex2f(23.75f,4.0f);
    glVertex2f(17.0f,4.0f);
    glEnd();
//2
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(17.0f,3.50f);
    glVertex2f(23.75f,3.50f);
    glVertex2f(23.75f,2.75f);
    glVertex2f(17.0f,2.75f);
    glEnd();
//3
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(17.0f,2.25f);
    glVertex2f(23.75f,2.25f);
    glVertex2f(23.75f,1.5f);
    glVertex2f(17.0f,1.5f);
    glEnd();
//4
    glBegin(GL_POLYGON);
     glColor3fv(windowColor);
    glVertex2f(17.0f,1.0f);
    glVertex2f(23.75f,1.0f);
    glVertex2f(23.75f,0.25f);
    glVertex2f(17.0f,0.25f);
    glEnd();
    glFlush();
}


void display()
{
    glClear(GL_COLOR_BUFFER_BIT);
    buildings();
    glutSwapBuffers();
}

void timer(int value) {
    if (!animationPaused) {
        if (windowColor[0] == 0.0f && windowColor[1] == 1.0f && windowColor[2] == 1.0f) {
            windowColor[0] = 1.0f;
            windowColor[1] = 1.0f;
            windowColor[2] = 0.0f;
        } else {
            windowColor[0] = 0.0f;
            windowColor[1] = 1.0f;
            windowColor[2] = 1.0f;
        }

        glutPostRedisplay();
    }

    glutTimerFunc(5000, timer, 0);
}

void keyboard(unsigned char key, int x, int y) {
    switch (key) {
        case 'R':           //animation pla
        case 'r':
            animationPaused = false;
            break;
        case 'S':           //animation pause
        case 's':
            animationPaused = true;
            break;
        case 'D':           //day view while pause
        case 'd':
            if (animationPaused) {
                windowColor[0] = 0.0f;
                windowColor[1] = 1.0f;
                windowColor[2] = 1.0f;
            }
            break;
        case 'N':           //night view while pause
        case 'n':
            if (animationPaused) {
                windowColor[0] = 1.0f;
                windowColor[1] = 1.0f;
                windowColor[2] = 0.0f;
            }
            break;
    }
}

int main(int argc, char** argv)
{
    glutInit(&argc, argv);
    glutInitDisplayMode(GLUT_DOUBLE | GLUT_RGB);
    glutInitWindowSize(1200,720);
    glutCreateWindow("project1");
    gluOrtho2D(-22,64,-13,27);
    glutTimerFunc(0, timer, 0);
    glutDisplayFunc(display);
    glutKeyboardFunc(keyboard);

    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
    glutMainLoop();

    return 0;
}
