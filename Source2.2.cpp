#include <iostream>
#include <Windows.h>


int main()
{
	setlocale(LC_CTYPE, "rus");
	
	SetConsoleCP(1251);

	SetConsoleOutputCP(1251);
	
	std::string str1;

	std::cout << "Введите слово: " << std::endl;

	std::cin >> str1;
	
	std::cout << "Вы ввели слово : " << std::endl << str1 << std::endl;

	return 0;
}