#include <cstdint>
#include <iostream>

int main()
{
	std::int32_t i;
	std::int64_t x, y;
	std::cin >> i;
	if (i == 1)
	{
		std::cout << "Hello World" << std::endl;
		return 0;
	}
	std::cin >> x >> y;
	std::cout << x * y << std::endl;
}
