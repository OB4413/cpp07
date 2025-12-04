#include "iter.hpp"

template <typename T>
void	add_10(T &element)
{
	element += 10;
}

int main()
{
	const int lenght = 4;
	int array[lenght] = {1, 2, 3, 4};

	::iter<int>(array, lenght, add_10);

	for (size_t i = 0; i < lenght; i++)
		std::cout << array[i] << std::endl;
}
