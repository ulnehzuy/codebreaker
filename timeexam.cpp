#include <iomanip>
#include <iostream>

int main()
{
	uint64_t n;
	std::cin >> n;
	std::cout << std::setfill('0') << std::setw(2) << n / 60 % 24 << std::setw(2) << n % 60 << std::endl;
}
