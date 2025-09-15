#include <iostream>
#include <cmath>
#include <corecrt_math_defines.h>

using namespace std;

int main()
{
	cout << "enter x and y separated by a space" << "\n";
	float x, y;
	float result;
	cin >> x >> y;
	result = (2 * cos(x - M_PI / 6)) / (1 / 2 + pow((sin(y)), 2));
	cout << "result=" << result;


	return 0;
}