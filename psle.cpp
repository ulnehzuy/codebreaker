#include <iostream>

int main()
{
	unsigned x;
	std::cin >> x;
	char c = 'A';
	if (x >= 91)
	{
		std::cout << "A*" << std::endl;
		return 0;
	}
	if (x <= 74 && x >= 60)
		c += 1;
	if (x <= 59 && x >= 50)
		c += 2;
	if (x <= 49 && x >= 35)
		c += 3;
	if (x <= 34 && x >= 20)
		c += 4;
	if (x < 20)
		c = 'U';
	std::cout << c << std::endl;
}
