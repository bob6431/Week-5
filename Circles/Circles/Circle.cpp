#include "Circle.h"

Circle::Circle()
{
	radius = rand() % 10 + 2;
	x = rand() % (screenWidth - radius * 2);
	y = rand() % (screenHeight - radius * 2);
}
