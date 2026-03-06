#include "HelloGl.h"
#include "GLUTCallbacks.h"


HelloGl::HelloGl(int argc, char* argv[])
{
	GLUTCallbacks::Init(this);
	glutInit(&argc, argv);
	glutCreateWindow("Simple OpenGl Program");
	glutDisplayFunc(GLUTCallbacks::Display);
	glutMainLoop();

}

void HelloGl::DrawPolygon()
{
	glBegin(GL_POLYGON);// starts to draw a polygon
	{

		//Rectangle !!
		//glColor3f(0.0f, 1.0f, 0.0f);//Green
		//glVertex2f(-0.75, 0.5); // define the first point of the polygon 
		//glColor3f(2.0f, 0.5f, 1.0f);//Lilac
		//glVertex2f(0.75, 0.5); // next pint top right
		//glColor3f(1.0f, 0.0f, 1.0f);//Purple
		//glVertex2f(0.75, -0.5); // bottom right
		//glColor3f(0.1f, 0.0f, 0.1f);//Dark Purple
		//glVertex2f(-0.75, -0.5); //last point 
		//glEnd(); // defienes the end
		// 

		// Triangle!! (right Angle)
		//glColor3f(0.0f, 1.0f, 0.0f);//Green
		//glVertex2f(-1, 1); 
		//glColor3f(2.0f, 0.5f, 1.0f);//Lilac
		//glVertex2f(-1, -1); 
		//glColor3f(1.0f, 0.0f, 1.0f);//Purple
		//glVertex2f(0.5, -1); 
		//glColor3f(0.1f, 0.0f, 0.1f);//Dark Purple
		//glVertex2f(1, -1);  
		//glEnd(); // defienes the end
        //

		//octogon
		//glColor3f(0.0f, 1.0f, 0.0f);//Green
		//glVertex2f(-0.2, 0.8);  
		//glColor3f(2.0f, 0.5f, 1.0f);//Lilac
		//glVertex2f(0.2, 0.8);
		//glColor3f(1.0f, 0.0f, 1.0f);//Purple
		//glVertex2f(0.5, 0.5); 
		//glColor3f(0.1f, 0.0f, 0.1f);//Dark Purple
		//glVertex2f(0.5, 0.1); 
		//glColor3f(0.5f, 0.5f, 0.5f);//Violet
		//glVertex2f(0.2, -0.2);
		//glColor4f(0.0f, 1.0f, 1.0f, 1.0f);//light blue
		//glVertex2f(-0.2, -0.2);
		//glColor3f(0.0f, 0.5f, 1.0f);//baby Blue
		//glVertex2f(-0.5, 0.1);
		//glColor3f(0.0f, 0.0f, 1.0f);//Blue
		//glVertex2f(-0.5,0.5);
		//glEnd(); // defienes the end
		//
		// 
		//pentagon
		glColor3f(0.0f, 1.0f, 0.0f);//Green
		glVertex2f(0, 1); // main middle
		glColor3f(2.0f, 0.5f, 1.0f);//Lilac
		glVertex2f(0.5, 0.5); //main left
		glColor3f(1.0f, 0.0f, 1.0f);//Purple
		glVertex2f(0.25, -0.5); // lower left
		glColor3f(0.1f, 0.0f, 0.1f);//Dark Purple
		glVertex2f(-0.25, -0.5); // lower right
		glColor3f(0.5f, 0.5f, 0.5f);//Violet
		glVertex2f(-0.5, 0.5);// main right
		// 
		glEnd(); // defienes the end
	}

}

//void HelloGl::DrawTriangle();
//{
//	glBegin(GL_POLYGON); 
//	{
//		glColor3f(0.0f, 1.0f, 0.0f);//Green
//		glVertex2f(-0.75, 0.5); // define the first point of the polygon 
//		glColor3f(2.0f, 0.5f, 1.0f);//Lilac
//		glVertex2f(0.75, 0.5); // next pint top right
//		glColor3f(1.0f, 0.0f, 1.0f);//Purple
//		glVertex2f(0.75, -0.5); // bottom right
//		glColor3f(0.1f, 0.0f, 0.1f);//Dark Purple
//		glVertex2f(-0.75, -0.5); //last point 
//		glEnd(); // defienes the end
//	}
//
//{
//	glBegin(GL_POLYGON);// starts to draw a polygon
//	{
//		glColor3f(0.0f, 1.0f, 0.0f);//Green
//		glVertex2f(0, 0.1); // define the first point of the polygon 
//		glColor3f(2.0f, 0.5f, 1.0f);//Lilac
//		glVertex2f(0.1, 0.0); // next pint top right
//		glColor3f(1.0f, 0.0f, 1.0f);//Purple
//		glVertex2f(0.5 , 0); // bottom right
//		glColor3f(0.1f, 0.0f, 0.1f);//Dark Purple
//		glVertex2f(1, 0); //last point 
//		glEnd(); // defienes the end
//	}
//
//}

HelloGl::~HelloGl(void)
{

}

void HelloGl::Display()
{
	glClear(GL_COLOR_BUFFER_BIT); // this clears the scene
	DrawPolygon();

	glFlush(); // flushes teh scene drawn to the graphics card.

}