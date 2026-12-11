#include <algorithm>
#include <iostream>
#include <vector>

int main()
{
	unsigned N, D;
	std::cin >> N >> D;
	std::vector<unsigned> mass(N);
	for (auto& i : mass)
	{
		std::cin >> i;
	}
	std::sort(mass.begin(), mass.end());

	unsigned max = 0;
	for (unsigned i = 0; i < D; ++i)
	{
		max += mass.back();
		mass.pop_back();
	}
	std::cout << max << std::endl;
}
