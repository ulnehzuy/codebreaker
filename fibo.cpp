#include <cstdint>
#include <iostream>

int main()
{
	std::uint64_t N;
	std::cin >> N;
	std::uint64_t a{}, b{1};
	for (std::uint64_t i = 0; i <= N; ++i)
	{
		if (!i || i == 1)
			std::cout << i << std::endl;
		else
		{
			const auto c = (a + b) % 998244353;
			std::cout << c << std::endl;
			a = b;
			b = c;
		}
	}
}
