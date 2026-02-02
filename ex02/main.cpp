
#include <iostream>
#include <string>
#include "Array.hpp"

int main(void)
{

	Array<int> test(0);

	std::cout << "test: " << test.size() << "\n";

	int index = 0;
	try
	{
		std::cout << "Accessing index: " << index << " value is: " << test[index] << '\n';
	}
	catch (const std::exception& e)
	{
		std::cout << e.what() << '\n';
	}


	return 0;
}