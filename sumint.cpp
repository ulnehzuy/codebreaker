#include <cstdint>
#include <iostream>

int main()
{
	unsigned d;
	std::uint32_t sum{};
	std::cin >> d;
	for (unsigned i{}; i < d; ++i)
	{
		std::uint32_t n;
		std::cin >> n;
		sum += n;
	}
	std::cout << sum << std::endl;
	return 0;
}
