#include <iostream>

int main3()
{
	char c = 'a';// truc zarbi
	int i = 2147483647;
	std::cout << i << std::endl;
	i++;
	std::cout << i << std::endl;
	int k = 2;
	k++;
	int* pi = &i;
	std::cout << pi << std::endl;
	std::cout << *pi << std::endl;
	std::cout << &i << std::endl;
	std::cout << &c << std::endl;
	return 0;
}