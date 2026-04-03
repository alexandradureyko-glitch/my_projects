// Задача 2 в первом файле
/*
#include <iostream>
int N{ -104 };
int main()
{
	for (int i = N; i < 92; i++)
	{
		if (106 == N + 14)
			break;
		else
			std::cout << N + 14 << " ";
			N += 14;
			
		
	}

	return 0;
}
*/

//Задача 6 в первом файле
/*
#include <iostream>
int N, factorial{1};
int main()
{
	
	std::cout << "Enter a number" << "\n";
	std::cin >> N;
	while (0 != N)
	{
		
		int M = N;
		for (int i = 1; i < N; i++)
		{

			factorial *= M;
			M--;


		}
		std::cout << N << "! = " << factorial << "\n";

		factorial = 1;

		std::cout << "Enter a number (if you enter 0, the program will stop working." << "\n";
		std::cin >> N;
	}

	std::cout << "The program has completed its work" << " ";

	return 0;
}
*/

// Задача 7 из файла дз 3

/*
#include <iostream>
int palindrom, copyPalindrom, copy1Palindrom, invPalidrom, reversed{ 0 };
int main()
{
	
	std::cout << "Enter a number" << "\n";
	std::cin >> palindrom;
	copyPalindrom = copy1Palindrom = palindrom;
	
	
	// переворачиывем число
	while (0 != copy1Palindrom)
	{
		invPalidrom = copy1Palindrom % 10;
		reversed = reversed * 10 + invPalidrom;
		copy1Palindrom /= 10;

	}
			if (palindrom == reversed)
			{
				std::cout << "number is palindrom" << "\n";
			}
			else
			{
				std::cout << "number isn't palindrom" << "\n";
				
			}
		

	return 0;
}
*/



//задание 4.3 в файле дз4
/*
#include <iostream>
#include <array>
#include <algorithm>

int num, index1{ 0 }, index2{ 0 };

constexpr int size {100};

int main()
{

	std::cout << "Enter the size of the array = " << "\n";
	std::cin >> num;
	int num1 = num;
	std::array<int, size> arr;
	

	for (int i = 0; i < num; ++i)
		std::cin >> arr[i];
	
	int maxValue = arr[0];
	int minValue = arr[0];
	for (int i = 1; i < num; ++i)
	{
		if ( maxValue < arr[i])
		{
			maxValue = arr[i];
			
		}
		if (minValue > arr[i])
		{
			minValue = arr[i];
			
		}
	}
	for (int i = 0; i < num; ++i)
	{
		if (arr[i] == maxValue)
			index1 = i;
		if (arr[i] == minValue)
			index2 = i;
	}

	std::cout << "Maximum value = "<< maxValue << " and its index - "<< index1 << "\n";
	std::cout << "Minimum value = " << minValue << " and its index - " << index2 << "\n";

	return 0;
}
*/

// Задача 4.5 из файла дз 4

/*
#include <iostream>
#include <array>
#include <algorithm>

int num, index1{ 0 }, index2{ 0 }, per;

constexpr int size{ 100 };

int main()
{

	std::cout << "Enter the size of the array = " << "\n";
	std::cin >> num;
	std::array<int, size> arr;


	for (int i = 0; i < num; ++i)
		std::cin >> arr[i];

	int maxValue = arr[0];
	int minValue = arr[0];
	for (int i = 1; i < num; ++i)
	{
		if (maxValue < arr[i])
		{
			maxValue = arr[i];
			
		}
		if (minValue > arr[i])
		{
			minValue = arr[i];
			
		}
	}

	for (int i = 0; i < num; ++i)
	{
		if (arr[i] == maxValue)
			index1 = i;
		if (arr[i] == minValue)
			index2 = i;
	}


	std::cout << "Maximum value = " << maxValue << " and its index - " << index1 << "\n";
	std::cout << "Minimum value = " << minValue << " and its index - " << index2 << "\n";

	std::cout << "\nThe resulting aray" << "\n";
	for (int i = 0; i < num; ++i)
	{
		std::cout << arr[i] << " ";
	}

		per = arr[index1];
		arr[index1] = arr[index2];
		arr[index2] = per;
	

	std::cout << "\nArray after replacement:\nThe resulting array" << "\n";
	for (int i = 0; i < num; ++i)
	{
		std::cout << arr[i] << " ";
	}

	return 0;
}
*/