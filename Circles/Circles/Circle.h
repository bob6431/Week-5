#pragma once
#include <cstdlib>


class Circle {
public:
	int x = rand() % 256;
	int y = rand() % 256;
	int xDir = 5;
	int yDir = 4;
	int radius = 20;
	unsigned char r = rand() % 256;
	unsigned char g = rand() % 256;
	unsigned char b = rand() % 256;
	unsigned char a = 255;
	int screenWidth = 800;
	int screenHeight = 600;

	Circle();

};