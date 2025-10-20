#include <iostream>

int modifier()
{
	int a = 10;
	int b = 10;
	int p;
	int* pi = &p;
	int delta;
	int facteur;
	std::cout << "a?" << std::endl;
	std::cin >> a;
	std::cout << "b" << std::endl;
	std::cin >> b;
	std::cout << "choix (1 = a, 2 = b" << std::endl;
	std::cin >> p;
	if (p == 1)
	{
		pi = &a;
	}
	else
	{
		pi = &b;
	}
	std::cout << "delta ?" << std::endl;
	std::cin >> delta;
	std::cout << "facteur?" << std::endl;
	std::cin >> facteur;
	*pi = (*pi + delta) * facteur;
	if (p == 1)
	{
		std::cout << "sortie : " << *pi << "  " << b << std::endl;
	}
	else
	{
		std::cout << "sortie : " << *pi <<"  "<< a << std::endl;
	}
	return 0;
}
int IncrementBy(int p,int delta)
{
	int* adr = &p;
	*adr = *adr + delta;
	std::cout << *adr << std::endl;
	return *adr;
}
int ToggleCase(int* adr)
{
	if (*adr >96 && *adr < 123)
	{
		*adr = *adr - 32;
	}
	else if (*adr > 64 && *adr < 91)
	{
		*adr = *adr + 32;
	}
	else
	{
		return *adr;
	}
	char b = *adr;
	std::cout << b << std::endl;

	return b;
}
int Swap(int* x, int* y)
{
	int swap;
	swap = *x;
	*x = *y;
	*y = swap;
	std::cout << "Apres echange : x = " << *x << ", y = " << *y << std::endl;

	return 0;
}

int main()
{
	int x;
	int y;
	std::cout << "x ? " << std::endl;
	std::cin >> x;
	std::cout << "y ? " << std::endl;
	std::cin >> y;
	int* adr1 = &x;
	int* adr2 = &y;
	Swap(&x,&y);

	


	char c;
	std::cout << "Caractère ?" << std::endl;
	std::cin >> c;
	int i = int(c);
	std::cout << i << std::endl;
	int* adr = &i;
	ToggleCase(&i);

	int n;
	int delta;
	std::cout << "n?" << std::endl;
	std::cin >> n;
	std::cout << "delta?" << std::endl;
	std::cin >> delta;
	IncrementBy(n,delta);

	modifier();
	
}