#include <iostream>

int main()
{
	int num;
	std::cin >> num;
	int a = num/100;
	int b = (num - a * 100) / 10;
	int c = (num - a * 100 - b * 10);
	int result = b*100 + a*10 + c;
	std::cout << result << "\n";

	return 0;
}