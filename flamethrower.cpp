#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <iostream>
#include <vector>

int main()
{
	unsigned N, K;
	std::cin >> N >> K;

	std::vector<std::uint64_t> uniqueCost(static_cast<std::size_t>(N));
	for (auto& i : uniqueCost)
	{
		std::cin >> i;
	}

	std::vector<std::uint64_t> totalCost{};
	for (unsigned i = 0; i < N - K + 1; ++i)
	{
		std::uint64_t cost = 0;
		for (unsigned j = 0; j < K; ++j)
		{
			cost += uniqueCost.at(i + j);
		}
		totalCost.push_back(cost);
	}

	std::cout << *std::max_element(totalCost.begin(), totalCost.end()) << std::endl;
}
