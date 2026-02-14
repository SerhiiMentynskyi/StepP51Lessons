#pragma once
#include <cmath>

double distance(int x, int y)
{
	double r;
	r = std::sqrt(x * x + y * y);
	return r;
}