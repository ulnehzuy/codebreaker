#include <iostream>

int main()
{
	long N, A, B;
	std::cin >> N >> A >> B;
	for (long i = 1; i <= N; ++i)
	{
		if (i % A == 0)
			std::cout << "Fizz";
		if (i % B == 0)
			std::cout << "Buzz";
		if (i % A && i % B)
			std::cout << i;
		std::cout << std::endl;
	}
	return 0;
}
