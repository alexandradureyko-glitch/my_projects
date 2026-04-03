

	//std::array<std::array<int, size>, size> data;
//Задача 5.1
/*#include <iostream>
#include <array>

int num;

constexpr int size{ 100 };

int main()
{

	std::cout << "Enter the number of animals" << "\n";
	std::cin >> num;
	std::array<float, size> arr;

	std::cout << "Enter the weight of the animals" << "\n";
	for (int i = 0; i < num; ++i)
		std::cin >> arr[i];

	std::cout << "The original array:" << " ";
	for (int i = 0; i < num; ++i)
		std::cout << arr[i] << " ";

	for (int i = 0; i < num - 1; ++i)
	{
		for (int j = 0; j < num - 1 - i; ++j)
		{
			if (arr[j] > arr[j + 1])
				std::swap(arr[j], arr[j + 1]);
		}

	}

	std::cout << "\nSorted array of animal weights:" << " ";
	for (int i = 0; i < num; ++i)
		std::cout << arr[i] << " ";

	return 0;
}
*/

//Задача 5.2
/*
#include <iostream>
#include <array>

int num;

constexpr int size{ 100 };

int main()
{

	std::cout << "Enter the number of animals" << "\n";
	std::cin >> num;
	std::array<float, size> arr;

	std::cout << "Enter the weight of the animals" << "\n";
	for (int i = 0; i < num; ++i)
		std::cin >> arr[i];

	std::cout << "The original array:" << " ";
	for (int i = 0; i < num; ++i)
		std::cout << arr[i] << " ";

	for (int i = 0; i < num - 1; ++i)
	{
		for (int j = 0; j < num - 1 - i; ++j)
		{
			if (arr[j] < arr[j + 1])
				std::swap(arr[j], arr[j + 1]);
		}

	}

	std::cout << "\nSorted array of animal weights:" << " ";
	for (int i = 0; i < num; ++i)
		std::cout << arr[i] << " ";

	return 0;
}
*/

// Звдвча 5.3
/*
#include <iostream>
#include <array>

int num;

constexpr int size{ 100 };

int main()
{

	std::cout << "Enter the number of animals" << "\n";
	std::cin >> num;
	std::array<float, size> arr;

	std::cout << "Enter the weight of the animals" << "\n";
	for (int i = 0; i < num; ++i)
		std::cin >> arr[i];

	std::cout << "The original array:" << " ";
	for (int i = 0; i < num; ++i)
		std::cout << arr[i] << " ";

	for (int i = 0; i < num - 1; ++i)
	{
		for (int j = 0; j < num - 1 - i; ++j)
		{
			if (arr[j] > arr[j + 1])
				std::swap(arr[j], arr[j + 1]);
		}

	}

	std::cout << "\nSorted array of animal weights:" << " ";
	for (int i = 0; i < num; ++i)
		std::cout << arr[i] << " ";

	int items;
	std::cout << "\nHow many items do you want to sdd?" << "\n";
	std::cin >> items;

	items += num;
	std::cout << "Enter the weight of the animals" << "\n";
	for (int i = num; i < items; ++i)
			std::cin >> arr[i];
	
	std::cout << "New measurements added, received measuremenys:" << " ";
	for (int i = 0; i < items; ++i)
		std::cout << arr[i] << " ";

	return 0;
}
*/


// Задача 5.4
/*
#include <iostream>
#include <array>

int num, resulte;

constexpr int size{ 100 };

int main()
{

	std::cin >> num;
	std::array<std::array<int, size>, size> arr;

	for (int i = 0; i < num; ++i)
	{
		for (int j = 0; j < num; ++j)
		{
			std::cin >> arr[i][j];
		}
	}

	for (int i = 0; i < num; ++i)
	{
		for (int j = 0; j < num; ++j)
		{
			int sum = arr[i][j];
				if (j > i)
		 resulte += sum;
		}
	}
	std::cout << resulte << " ";
	return 0;
}
*/
//Задача 5.5
/*
#include <iostream>
#include <array>
#include <ctime>
#include <cstdlib>

int num, resulte{ 1 };

constexpr int size{ 100 };

int main()
{
  srand(time(nullptr));

    std::cin >> num;
	std::array<std::array<int, size>, size> arr;

	for (int i = 0; i < num; ++i)
	{
		for (int j = 0; j < num; ++j)
		{
		 arr[i][j] = rand () % 10;
		 std::cout << arr[i][j] << " ";
		}
		std::cout << "\n";
	}
	
	for (int i = 0; i < num; ++i)
	{
		for (int j = 0; j < num; ++j)
		{
			int mul = arr[i][j];
			if (j == num - 1 - i)
				resulte *= mul;
		}
	}
	std::cout << resulte << " ";
	return 0;
}
*/

//Задача 6.1
/*
#include <iostream>
#include <array>
#include <ctime>
#include <cstdlib>

int num, minus{ 0 };
constexpr int size{ 100 };
std::array<int, size> arr;

int findMinus()
	{
		for (int i = 0; i < num; ++i)
		{
			if (arr[i] < 0)
			minus++;
		}
		
		return minus;
	}

int main()
{
	srand(time(nullptr));

	std::cin >> num;
	

	for (int i = 0; i < num; ++i)
	{
			arr[i] = rand() % 20 - 9;
			std::cout << arr[i] << " ";
	}
	std::cout << "\n" << findMinus() << " ";
	return 0;
}
*/

//Задание 6.2
/*
#include <iostream>
#include <array>
#include <ctime>
#include <cstdlib>

int num;
constexpr int size{ 100 };
std::array<int, size> arr;

int findMax()
{
	int max = arr[0];
	for (int i = 1; i < num; ++i)
	{
		if (max < arr[i])
			max = arr[i];
	}
	return max;
}

int main()
{
	srand(time(nullptr));

	std::cin >> num;


	for (int i = 0; i < num; ++i)
	{
		arr[i] = rand() % 20 - 9;
		std::cout << arr[i] << " ";
	}
	std::cout << "\n" << findMax() << " ";
	return 0;
}
*/

//Задача 6.3
/*
#include <iostream>
#include <array>
#include <ctime>
#include <cstdlib>

int num, resulte{0}, sum;
constexpr int size{ 100 };
std::array<std::array<int, size>, size> arr;

int sumSec()
{
	for (int i = 0; i < num; ++i)
	{
		for (int j = 0; j < num; ++j)
		{
			sum = arr[i][j];
			if (j > num - 1 - i)
				 resulte += sum;
		}
		
	}
	return resulte;
}

int main()
{
	srand(time(nullptr));

	std::cin >> num;
	for (int i = 0; i < num; ++i)
	{
		for (int j = 0; j < num; ++j)
		{
			arr[i][j] = rand() % 10;
			std::cout << arr[i][j] << " ";
		}
		std::cout << "\n";
	}
	std::cout << "\n" << sumSec() << " ";
	return 0;
}
*/

//Задача 6.4
/*
#include <iostream>

float areaCircle()
{
	float radius;
	std::cin >> radius;
	return  3.14 * radius * radius;
}

int main()
{
	std::cout << areaCircle() << " ";

	return 0;
}
*/

// Задание 6.5
/*
#include <iostream>
#include <cmath>

void equation()
{
	float a, b, c, d, x, x1, x2;
	std::cout << "Enter the numbers a, b, c" << "\n";
	std::cin >> a >> b >> c;

	if (a == 0)
	{
		if (b != 0 && c != 0)
		{
			x = -c / b;
			std::cout << "The root " << x << "\n";
		}
		else if (c == 0)
		{
			x = 0;
			std::cout << "The root " << x << "\n";
		}
		else
			std::cout << "No solution" << " ";
	}

	else if (b == 0)
	{
		std::cout << "No solution" << " ";
	}

	else if (c == 0)
	{
		x1 = 0;
		x2 = -(b / a);
		std::cout << "The first root " << x1 << "\n";
		std::cout << "The second root " << x2 << "\n";
	}

	else 
	{
		d = b * b - (4 * a * c);
		if (d > 0) 
		{
			x1 = (-b + sqrt(d)) / (2 * a);
			x2 = (-b - sqrt(d)) / (2 * a);
			std::cout << "The first root " << x1 << "\n";
			std::cout << "The second root " << x2 << "\n";
		}
		else if (d == 0)
		{
			x = -b / (2 * a);
			std::cout << "The root " << x << "\n";
		}
		else  
		{
			std::cout << "No solution" << " ";
		}
	}

	
	
}

int main()
{
	equation();

	return 0;
}
*/

