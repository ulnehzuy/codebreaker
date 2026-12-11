#include <iostream>

[[nodiscard]]
constexpr int gcd(int x, int y) noexcept
{
	if (!y)
		return x;
	return gcd(y, x % y);
}

int main()
{
	int a, b;
	std::cin >> a >> b;
	std::cout << gcd(a, b) << std::endl;
}
