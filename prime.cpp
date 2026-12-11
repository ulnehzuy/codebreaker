#include <iostream>

int main()
{
	unsigned i;
	std::cin >> i;

	if ([i]()
	{
		if (i < 2)
			return false;
		if (i == 2 || i == 3)
			return true;
		if (i % 2 == 0 || i % 3 == 0)
			return false;
		for (unsigned j = 5; j * j <= i; j += 6)
			if (i % j == 0 || i % (j + 2) == 0)
				return false;
		return true;
	}())
	{
		std::cout << "Prime" << std::endl;
	}
	else
	{
		std::cout << "Not Prime" << std::endl;
	}
}
