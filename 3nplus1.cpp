#include <cstdint>
#include <iostream>

int main()
{
	std::int32_t n;
	std::cin >> n;
	std::cout << n << " ";
	while (n != 1)
	{
		if (n % 2 == 0)
			std::cout << (n /= 2);
		else
			std::cout << (n = 3 * n + 1);
		std::cout << ' ';
	}
	std::cout << std::endl;
}
