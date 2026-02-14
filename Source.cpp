#include <iostream>
#include "functions.h"
using namespace std;


int main()
{
	cout << "This is super calculator\n";
	int a, b, c;
	cout << "a = "; cin >> a;
	cout << "b = "; cin >> b;
	c = a + b;
	cout << a << " + " << b << " = " << c << endl;
	c = a * b;
	cout << a << " * " << b << " = " << c << endl;
	c = a - b;
	cout << a << " - " << b << " = " << c << endl;
	cout << "Distance to (a,b) = " << distance(a, b) << endl;
	return 0;
}