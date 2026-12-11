#include <cmath>
#include <cstdint>
#include <iostream>
#include <vector>

int main()
{
	uint32_t t;
	std::vector<double> ns{};
	std::cin >> t;
	ns.resize(t);
	for (auto& n : ns)
		std::cin >> n;
	for (const auto n : ns)
		std::cout << std::cbrt(n) << std::endl;
}
