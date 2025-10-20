#include <iostream>
#include <cstdlib>
int* Allocate(int value)
{
	int* p = (int*)malloc(sizeof(int));
	if (p == nullptr)
	{
		exit(1);
	}
	
	
	return p;
}

void freeMemory(int** ptr)
{
	free(*ptr);
	*ptr = nullptr;
}

int main()
{
	int* ptr = (int*)malloc(sizeof(int));
	std::cout << "valeur : " << std::endl;
	if (ptr == nullptr)
	{
		exit(1);
	}
	std::cin >> *ptr;
	
	freeMemory(&ptr);
	if (ptr == nullptr)
	{
		std::cout << "bravo" << std::endl;
	}
	else
	{
		std::cout << "pas bravo" << std::endl;
	}

	int* v;
	int* v2;
	int value;
	std::cout << "valeur : " <<std::endl;
	std::cin >> value;
	v = Allocate(value);
	v2 = Allocate(value);
	std::cout << "valeur : " <<*v<< std::endl;
	std::cout << "valeur : " <<*v2<< std::endl;
	free(v);
	free(v2);
	v = nullptr;
	v2 = nullptr;

	int* p = (int*)malloc(sizeof(int));
	if (p == nullptr)
	{
		exit(1);
	}
	std::cin >> *p;
	std::cout << "valeur : " << *p << std::endl;
	free(p);
	p = nullptr;
	
}