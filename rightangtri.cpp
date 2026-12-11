#include <iostream>

int main()
{
	int n;
	std::cin >> n;
	for (int i{}; i < n; ++i)
	{
		for (int j{}, s{i + 1}; j < s; ++j)
			std::cout.put('*');
		std::cout.put('\n');
	}
	std::cout.flush();
}
