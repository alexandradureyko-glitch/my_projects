//Задача 3

/*#include <iostream>

int value;

int main()
{
	
	std::cout << "Enter the variable" << "\n";
    std::cin >> value;
	while (0 != value)
	{
		std::cout << value % 10 << " ";
		value /= 10;
	}

	return 0;
}
*/

//Задача 4
/*
#include <iostream>
#include <string>

int value;

int main()
{

	std::cout << "Enter the variable" << "\n";
	std::cin >> value;
	int value1 = value;
	int cntRazValue{ 0 };
	while (0 != value)
	{
		cntRazValue++;
		value /= 10;
	}
	std::cout << "There are " << cntRazValue << " digits in the number" << "\n";

return 0;
}
*/

//Задача 5
/*
#include <iostream>

int value, even{ 0 };

int main()
{

	std::cout << "Enter the variable" << "\n";
	std::cin >> value;
	while (0 != value)
	{
		int num = value % 10;
		if (0 != num % 2)
		{
			even++;
		}
		value /= 10;
	}
	std::cout << "There are " << even << " odd digits" << " ";

	return 0;
}
*/

