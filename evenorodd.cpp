#include <iostream>

int main()
{
	long x;
	std::cin >> x;
	std::cout << (x % 2 ? "Odd" : "Even") << std::endl;
	return 0;
}
