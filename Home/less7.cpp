
//Задача 7.1
/*
#include <iostream>

double read(double *value)
{
	if (*value < 0) 
	{
		std::cout << "Error, you entered a negative value, enter another one" << "\n";
		std::cin >> *value;
	}
	return *value;
}

double convert(double *value)
{
	double dublon = *value * 3.14;
	return dublon;
}

double show(double *value)
{
	 std::cout << *value << " dublon" << " ";
	 return *value;
}



int main()
{
	double *value = new double;
	std::cout << "Enter the value" "\n";
	std::cin >> *value;
	read(value);
	*value = convert(value);
	show(value);

	delete value;
}
*/

//Задача 7.2
/*
#include <iostream>
#include <array>
#include <ctime>
#include <cstdlib>

int read(int *arr, int size)
{
	for (int i = 0; i < size; ++i)
	{
		arr[i] = rand() % 100;
		std::cout << arr[i] << " ";
	}
	return *arr;
}

int sum(int *arr, int size, int *result)
{
	for (int i = 0; i < size; ++i)
	{
		if (arr[i] % 6 == 0) 
		{
			*result += arr[i];
		}	
	}
	
	return *result;
}

int show(int *resualt)
{
	std::cout << "Sum of numbers divisible by 6: " << *resualt;
	return *resualt;
}

int main()
{
	int size;
	std::cin >> size;
	srand(time(nullptr));

	int *arr = new int[size];
	int *result = new int(0);

	read(arr, size);
	sum( arr, size, result);
	show(result);

	delete[] arr;
	delete result;
}
*/

// Задача 7.3
/*
#include <iostream>
#include <array>
#include <ctime>
#include <cstdlib>

int read(int* arr, int size)
{
	for (int i = 0; i < size; ++i)
	{
		arr[i] = rand() % 100;
		std::cout << arr[i] << " ";
	}
	std::cout << "\n";
	return *arr;
}

int reverse(int* arr, int size)
{
	for (int i = 0; i < size / 2; ++i)
	{
		int end = arr[i];
		arr[i] = arr[size - i - 1];
		arr[size - i - 1] = end;
	
	}
	return *arr;
}

int show(int* arr, int size)
{
	for (int i = 0; i < size; ++i)
	{
		std::cout << arr[i] << " ";
	}
	
	return *arr;
}

int main()
{
	int size;
	std::cout << "Reduce the size of the array:\n";
	std::cin >> size;
	srand(time(nullptr));

	int* arr = new int[size];
	
	read(arr, size);
	reverse(arr, size);
	show(arr, size);

	delete[] arr;
	
}
*/

//Задача 7.4
/*
#include <iostream>
#include <array>
#include <ctime>
#include <cstdlib>

int read(int* arr, int size)
{
	for (int i = 0; i < size; ++i)
	{
		arr[i] = rand() % 100;
		std::cout << arr[i] << " ";
	}
	std::cout << "\n";
	return *arr;
}

int add(int* arr, int size, int val)
{
	
	for (int i = 0; i < size + 1; ++i)
	{
		if (i == size)
		arr[i] = val;
	
	}
	return *arr;
}

int show(int* arr, int size)
{
	for (int i = 0; i < size + 1; ++i)
	{
		std::cout << arr[i] << " ";
	}

	return *arr;
}

int main()
{
	int size;
	std::cout << "Reduce the size of the array:\n";
	std::cin >> size;
	srand(time(nullptr));

	int* arr = new int[size + 1];

	read(arr, size);
	int val{ 0 };
	std::cout << "Enter the value you want to add:\n";
	std::cin >> val;
	add(arr, size, val);
	show(arr, size);

	delete[] arr;

}
*/