/*
    Start shape drawing file
*/

#include <iostream>
#include <vector>
#include "Circle.h"
#include "Framework.h"

// Variables with global scope - do not rename them, feel free to change values though



// Screen dimensions
int gScreenWidth{ 800 };
int gScreenHeight{ 600 };

// Delay to slow things down
int gTimeDelayMS{ 10 };

using namespace std;

int main()
{

	//int x[100];
	//int y[100];
	//int xDir [100];
	//int yDir [100];
	//int radius = 20;
	//unsigned char r = rand() % 256;
	//unsigned char g = rand() % 256;
	//unsigned char b = rand() % 256;
	//unsigned char a = 255;
	//int maxhight = 600;
	//int maxwidth = 800;

	vector<Circle> circles;
	bool Max_Circles;
	bool colision = false;

	circles.push_back(Circle());
	while (UpdateFramework())
	{
		colision = false;

		if (IsButtonPressed(EButton::eRight))
		{
			
			colision = true;
		}

		for (size_t i = 0; i < circles.size(); i++)
		{
			circles[i].x += circles[i].xDir;
			circles[i].y += circles[i].yDir;
			




			if (circles[i].x <= 0 || circles[i].x + circles[i].radius * 2 >= gScreenWidth)
			{
				circles[i].xDir = -circles[i].xDir;

				colision = true;


			}
			if (circles[i].y <= 0 || circles[i].y + circles[i].radius * 2 >= gScreenHeight)
			{
				circles[i].yDir = -circles[i].yDir;

				colision = true;


			}
			
			


			// Draw the circle
			ChangeColour(circles[i].r, circles[i].g, circles[i].b, circles[i].a);
			DrawCircle(circles[i].x, circles[i].y, circles[i].radius);

		}
		if (colision && circles.size() <100   )
		{
			circles.push_back(Circle());





		}


		


	}


	
	return 0;
}  


//for (int i = 0; i <100; i++)
		//{
		//	int x = rand() % maxwidth;
		//	int y = rand() % maxhight;
		//	int radius = rand() % 10 + 20;
		//	DrawCircle(x, y, radius);
		//}