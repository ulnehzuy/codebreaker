#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <iostream>
#include <vector>

int main()
{
	std::uint64_t N;
	unsigned m;
	std::cin >> N >> m;
	std::vector<unsigned> k(m);
	for (unsigned& it : k)
		std::cin >> it;
	std::sort(k.begin(), k.end());
	unsigned sum{};
	for (std::size_t i = 0; i < m; ++i)
	{
		if ((sum += k[i]) > N)
		{
			std::cout << i << std::endl;
			return 0;
		}
	}
	std::cout << m << std::endl;
	return 0;
}
