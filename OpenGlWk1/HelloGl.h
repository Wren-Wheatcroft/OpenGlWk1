#pragma once
#include <Windows.h> // Required for OpenGl On Windows
#include <gl/Gl.h> // OpenGl
#include <gl/GLU.h> // OpenGl Utilities
#include "GL/freeglut.h" // freeglut library
#include "GLUTCallbacks.h"

class HelloGl
{ public:
	//constructor definition
	HelloGl(int argc, char* argv[]);

	//destructor
	~HelloGl(void);

	void Display();
	void DrawPolygon();
	void DrawTriangle();
};

