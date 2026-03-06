#include "GLUTCallbacks.h"
#include "HelloGl.h"

//Namespace Implementation!!

namespace GLUTCallbacks
{
	namespace
	{
		//initalise to a null pointer before we do anything
		HelloGl* hellogl = nullptr;
	}
	void Init(HelloGl *gl)
	{
		hellogl = gl;
	}

	void Display()
	{
		if (hellogl != nullptr)
		{
			hellogl->Display();

		}
	}
}