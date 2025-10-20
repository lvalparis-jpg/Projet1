#include <iostream>
#include <cstdlib>
int GetLenght(const char* string)
{
	int lenght = 0;
	while (string[lenght] != '\0')
	{
		lenght++;
	}
	return lenght;
}

char* ConcatenateStrings(const char* chaine,const char* chaine2)
{
	int size1 = GetLenght(chaine);
	int size2 = GetLenght(chaine2);
	
	char* chaine3 = (char*)malloc((sizeof(char)) * (size1+size2)+1);
	
	for (int i = 0;i<size1;i++)
	{
		chaine3[i] = chaine[i];
	}
    
	for (int j = 0; j < size2; j++)
	{
		chaine3[j + size1] = chaine2[j];
	}
	chaine3[size1 + size2] = '\0';
	return chaine3;
}

int FindCharacter(const char* string,char c)
{
	int indice = -1;
	int size1 = GetLenght(string);
	for (int i = 0; i < size1; i++)
	{
		if (string[i] == c)
		{
			indice = i;
		}
	}
	

	return indice;
}

char ChangeCaractere(char c)
{
	
	if (c > 122 || c < 97)
	{
		c = c + 32;
	}
	return c;
}

bool CompareStrings(const char* string1,const char* string2,bool caseSensitive)
{
	int size1 = GetLenght(string1);
	int size2 = GetLenght(string2);
	bool res = false;
	if (size1 != size2)
	{
		return res;
	}
	if (caseSensitive)
	{
		for (int i=0;i<size1;i++)
		{
			if (string1[i] != string2[i])
			{
				return res;
			}
		}
	}
	else
	{
		for (int i = 0; i < size1; i++)
		{
			
			if (ChangeCaractere(string1[i]) != ChangeCaractere(string2[i]))
			{
				return res;
			}
		}
	}
	res = true;
	return res;
}

int CountCharacterFrequency(const char* string, char c)
{

	int oc = 0;
	int size = GetLenght(string);
	for (int i = 0; i < size; i++)
	{
		if (string[i] == c)
		{
			oc = oc + 1;
		}
	}

	return oc;
}

bool IsPalindrome(const char* string)
{
	bool res = false;
	int size = GetLenght(string);
	char* chaine = (char*)malloc((sizeof(char)) * (size));
	for (int i = 0; i < size; i++)
	{
		chaine[size - i - 1] = string[i];
	}
	for (int i = 0; i < size; i++)
	{
		if (chaine[i] != string[i])
		{
			return res;
		}
	}
	res = true;
	return res;
}

char* Substring(const char* string, int pos, int size)
{
	char* chaine = (char*)malloc((sizeof(char)) * (size)+1);
	if (chaine == nullptr)
	{
		exit(1);
	}

	int j = 0;
	for (int i = pos; i < pos + size; i++)  
	{
		chaine[j] = string[i];
		j++;
	}
	chaine[size] = '\0';
	return chaine;
}

bool ContainsSequence(const char* string1, const char* string2)
{
	
	if (string1 == nullptr || string2 == nullptr) {
		return false;
	}
	if (string2[0] == '\0') {
		return true;
	}

	int size1 = GetLenght(string1); 
	int size2 = GetLenght(string2);  
	
	if (size2 > size1) {
		return false;
	}
	for (int i = 0; i <= size1 - size2; i++)
	{
		bool found = true;
		for (int j = 0; j < size2; j++)
		{
			if (string1[i + j] != string2[j])
			{
				found = false;
				break;
			}
		}
		if (found) {
			return true;
		}
	}
	return false;
}

char ChangeCaracterelow(char c)
{
	
	if (c >= 'A' && c <= 'Z')
	{
		c = c + 32;
	}
	return c;
}

char ChangeCaractereup(char c)
{

	if (c >= 'a' && c <= 'z')
	{
		c = c - 32;
	}
	return c;
}

char* ToLowerCase(const char* string)
{
	int size = GetLenght(string);
	char* chaine = (char*)malloc((sizeof(char)) * (size + 1));
	if (chaine == nullptr) {
		exit(1);
	}
	for (int i = 0; i < size; i++)
	{
		chaine[i] = ChangeCaracterelow(string[i]);
	}
	chaine[size] = '\0'; 
	return chaine;
}

char* ToUpperCase(const char* string)
{
	int size = GetLenght(string);
	char* chaine = (char*)malloc((sizeof(char)) * (size + 1));
	if (chaine == nullptr) {
		exit(1);
	}
	for (int i = 0; i < size; i++)
	{
		chaine[i] = ChangeCaractereup(string[i]);
	}
	chaine[size] = '\0'; 
	return chaine;
}

char* RemoveSpaces(const char* string)
{
	int size = GetLenght(string);
	int count = 0;
	for (int i = 0; i < size; i++)
	{
		if (string[i] != ' ')
		{
			count++;
		}
	}

	char* chaine = (char*)malloc((sizeof(char)) * (count + 1));
	if (chaine == nullptr)
	{
		exit(1);
	}

	int j = 0;
	for (int i = 0; i < size; i++)
	{
		if (string[i] != ' ')
		{
			chaine[j] = string[i];
			j++;
		}
	}
	chaine[count] = '\0';
	return chaine;
}

char* ReverseString(const char* string)
{
	int size = GetLenght(string);
	char* chaine = (char*)malloc((sizeof(char)) * (size + 1));
	if (chaine == nullptr)
	{
		exit(1);
	}

	for (int i = 0; i < size; i++)
	{
		chaine[i] = string[size - 1 - i];
	}
	chaine[size] = '\0';
	return chaine;
}

int main()
{
	const char* chaine12 = "a b c d";
	char* sansEspaces = RemoveSpaces(chaine12);
	std::cout << sansEspaces << std::endl;
	free(sansEspaces);

	const char* chaine13 = "Bonjour";
	char* inverse = ReverseString(chaine13);
	std::cout << inverse << std::endl;
	const char* chaine11 = "Bonjour Le Monde";
	char* lower = ToLowerCase(chaine11);
	char* upper = ToUpperCase(chaine11);

	std::cout << lower << std::endl;
	std::cout << upper << std::endl;

	const char* chaine9 = "aaaabaababb";
	const char* chaine10 = "bab";
	bool res5 = ContainsSequence(chaine9,chaine10);
	if(res5)
	{
		std::cout << "Contient" <<" oui" << std::endl;
	}
	if (!res5)
	{
		std::cout << "Contient" <<" non" << std::endl;
	}



	int pos = 0;
	const char* chaine8 = "abcdef";
	int size89;
	std::cout << "Position de départ ? " << std::endl;
	std::cin >> pos;
	std::cout << "Longueur ? " << std::endl;
	std::cin >> size89;
	std::cout << Substring(chaine8, pos, size89)<< std::endl;


	bool res4;
	const char* chaine7 = "radar";
	res4 = IsPalindrome(chaine7);
	if (res4)
	{
		std::cout << "votre mot est un palindrome" << std::endl;
	}
	else
	{
		std::cout << "votre mot n'est pas un palindrome" << std::endl;
	}

	int res3;
	char c1;
	const char* chaine6 = "hello world";
	std::cout << "choississez un caractere a compter a-->z ?" << std::endl;
	std::cin >> c1;
	res3 = CountCharacterFrequency(chaine6, c1);
	std::cout << "occurence : " <<res3<< std::endl;

	const char* chaine4 = "Test";
	const char* chaine5 = "test";
	bool caseSensitive;
	bool res1 = CompareStrings(chaine4, chaine5, caseSensitive = true);
	bool res2 = CompareStrings(chaine4, chaine5, caseSensitive = false);
	if (res1)
	{
		std::cout << res1 << std::endl;
	}
	if (res2)
	{
		std::cout << res2 << std::endl;
	}
	

	const char* chaine3 = "abcdef";
	char c;
	int res;
	std::cout << "choississez un caractere a-->z ?" << std::endl;
	std::cin >> c;
	res = FindCharacter(chaine3, c);
	std::cout << res << std::endl;

	const char* chaine1 = "Hello";
	const char* chaine2 = "World";
	char* sentence = ConcatenateStrings(chaine1,chaine2);
	std::cout << sentence << std::endl;

}
