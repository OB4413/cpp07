#include "Array.hpp"

int main()
{
    std::cout << "--------- empty array -------" << std::endl;
    Array<int> emptyarray;
    std::cout << "size of empty array " << emptyarray.size() << std::endl;

    std::cout << "------- out of range -----" << std::endl;
	try
	{
    	std::cout << "emptyarray[5] :" << emptyarray[5] << std::endl;
	}
	catch(const std::exception& e)
	{
		std::cerr << "throw -> " << e.what() << std::endl;
	}

    std::cout << "----------- int array ----------" << std::endl;
	Array<int> intarray(5);
	for (size_t i = 0; i < 5; i++)
		intarray[i] = i;
	std::cout << "size of intarray " << intarray.size() << std::endl;

	for (size_t i = 0; i < 5; i++)
		std::cout << "index " << i << " : " << intarray[i] << std::endl;
	return 0;
}
