//Задание 1
/*
#include <iostream>
#include <cmath>

int num;
int main()

{
    std::cout << "Enter the value of the variable" << "\n";
    std::cin >> num;
    std::cout << "The values of its digits:" << "\n";
    std::cout << num / static_cast<int>(std::pow(10, 7)) <<" ";
    std::cout << num / static_cast<int>(std::pow(10, 6)) % 10 << " ";
    std::cout << num / static_cast<int>(std::pow(10, 5)) % 100 % 10 << " ";
    std::cout << num / 10000 % 1000 % 100 % 10 << " ";
    std::cout << num / 1000 % 10000 % 1000 % 100 % 10 << " ";
    std::cout << num / 100 % 100000 % 10000 % 1000 % 100 % 10 << " ";
    std::cout << num % 1000000 % 1000000 % 1000000 % 10000 % 100 / 10 << " ";
    std::cout << num % 1000000 % 1000000 % 1000000 % 10000 % 100 % 10 << " "; 
    return 0;
}
*/


//Задание 2

/*
#include <iostream>

int num;
int main()
{
    std::cout << "Enter the value of the variable" << "\n";
    std::cin >> num;
    std::cout << "A ladder of values of its ranks:" << "\n";
    std::cout << num / 10000000 << "\n";
    std::cout << num / 1000000 << "\n";
    std::cout << num / 100000 << "\n";
    std::cout << num / 100000 << "\n";
    std::cout << num / 10000 << "\n";
    std::cout << num / 1000 << "\n";
    std::cout << num / 100 << "\n";
    std::cout << num / 10 << "\n";
    std::cout << num / 1 << "\n";

    return 0;
}
*/

//Задание 3

/*
#include <iostream>

int DateMan,  ServiceEnd, ServiceLife;
int main()
{
    std::cout << "Enter the date of manufacture of the cage" << "\n";
    std::cin >> DateMan;
    std::cout << "Enter the servise life of the cage" << "\n";
    std::cin >> ServiceLife;
    ServiceEnd = DateMan + ServiceLife;
    std::cout << "The cage will be secommissioned in " << ServiceEnd << "\n";

    return 0;
}
*/

//Задание 4
/*
#include <iostream>

int X;
int main()
{
    std::cin >> X;
    if ((-12 < X && X < 0) || (1 == X) || (4 <= X && X <= 8) || (12 < X & X <= 48))
    {
    std::cout << "The number belons to" << "\n";
    }
    else
    {
        std::cout << "The number does not belong to" << "\n";
    }

    return 0;
}
*/

//Задание 5

/*
#include <iostream>
#include <cmath>
#include <iomanip>

float num1, num2;
int operation;
int main()
{
    std::cout << "Enter 2 numbers" << "\n";
    std::cin >> num1 >> num2;
    std::cout << "What operation do you want to do?\n1 - Addition\n2 - Subtraction\n3 - Multiplication\n4 - Division\n5 - Exponention\n6 - Base A logarithm of a number b\n" << "\n";
    std::cin >> operation;
    if (operation == 1)
    {
        std::cout << "The result of the action is = " << std::fixed << std::setprecision(5) << num1 + num2 << "";
    }
    else if (operation == 2)
    {
        std::cout << "The result of the action is = " << std::fixed << std::setprecision(5) << num1 - num2 << "";
    }
    else if (operation == 3)
    {
        std::cout << "The result of the action is = " << std::fixed << std::setprecision(5) << num1 * num2 << "";
    }
    else if (operation == 4)
    {
        std::cout << "The result of the action is = " << std::fixed << std::setprecision(5) << num1 / num2 << "";
    }
    else if (operation == 5)
    {
        std::cout << "The result of the action is = " << std::fixed << std::setprecision(5) << pow(num1, num2) << "";
    }
    else if (operation == 6)
    {
        std::cout << "The result of the action is = " << std::fixed << std::setprecision(5) << log(num2) / log(num1) << "";
    }
    else
    {
        std::cout << "You entered the wrong number." << "";
    }

    return 0;
}
*/

//Задание 6

/*
#include <iostream>
#include <cmath>
#include <iomanip>

float num1, num2;
int operation;
int main()
{
    std::cout << "Enter 2 numbers" << "\n";
    std::cin >> num1 >> num2;
    std::cout << "What operation do you want to do?\n1 - Addition\n2 - Subtraction\n3 - Multiplication\n4 - Division\n5 - Exponention\n6 - Base A logarithm of a number b\n" << "\n";
    std::cin >> operation;
    if (operation == 1)
    {
        std::cout << "The result of the action is = " << std::fixed << std::setprecision(5) << num1 + num2 << "";
    }
    else if (operation == 2)
    {
        std::cout << "The result of the action is = " << std::fixed << std::setprecision(5) << num1 - num2 << "";
    }
    else if (operation == 3)
    {
        std::cout << "The result of the action is = " << std::fixed << std::setprecision(5) << num1 * num2 << "";
    }
    else if (operation == 4)
    {
        std::cout << "The result of the action is = " << std::fixed << std::setprecision(5) << num1 / num2 << "";
    }
    else if (operation == 5)
    {
        if (pow(num1, num2) > 4000000)
        {
            std::cout << "The number is too big" << "";
        }
        else {
            std::cout << "The result of the action is = " << std::fixed << std::setprecision(5) << pow(num1, num2) << "";
        }
    }
  
    else if (operation == 6)
    {
        std::cout << "The result of the action is = " << std::fixed << std::setprecision(5) << log(num2) / log(num1) << "";
    }
    else
    {
        std::cout << "You entered the wrong number." << "";
    }

    return 0;
}
*/

//Тест на супергероя
/*
#include <iostream>

int SuperHero, A, B, C, D;

int main()

{
    std::cout << ""  << "Quiz, what kind of super hero are you?\nWhat superpower do you find most useful in your daily life?\n1 - Superspeed\n2 - Fly\n3 - Invisibility\n4 - Super Strength\n";
    std::cin >> SuperHero;
    if (SuperHero == 1)
    {
         A = 1;
    }
    else if (SuperHero == 2)
    {
         B = 1;
    }
    else if (SuperHero == 3)
    {
         C = 1;
    }
    else 
    {
         D = 1;
    }
    std::cout << "" << "Choose the perfect way to relax after a hard day:\n1 - A high-speed run in the park or a run through the city at night.\n2 - Climb onto the roof of a tall building and look at the stars.\n3 - Make tea, wrap yourself in a blanket and go into yourself with a book or a TV series.\n4 - Go to the gym and give your best 100%, losing steam.\n";
    std::cin >> SuperHero;
     if (SuperHero == 1)
    {
          A = A + 1;
    }
    else if (SuperHero == 2)
    {
          B = B + 1;
    }
    else if (SuperHero == 3)
    {
          C = C + 1;
    }
    else 
    {
          D = D + 1;
    }
     std::cout << "" << "What color do you prefer in your clothes?\n1 - Red.\n2 - Blue or black.\n3 - Green or purple.\n4 - I don't care, as long as it's convenient.\n";
     std::cin >> SuperHero;
     if (SuperHero == 1)
     {
          A = A + 1;
     }
     else if (SuperHero == 2)
     {
          B = B + 1;
     }
     else if (SuperHero == 3)
     {
          C = C + 1;
     }
     else
     {
          D = D + 1;
     }
     std::cout << "" << "Your favorite movie/genre:\n1 - An action movie or a comedy.\n2 - Science fiction or epic fantasy. \n3 - Mystery, thriller or arthouse.\n4 - Documentaries or historical films.\n";
     std::cin >> SuperHero;
     if (SuperHero == 1)
     {
          A = A + 1;
     }
     else if (SuperHero == 2)
     {
          B = B + 1;
     }
     else if (SuperHero == 3)
     {
          C = C + 1;
     }
     else
     {
          D = D + 1;
     }
     std::cout << "" << "What is the most important thing for you about friends/team?\n1 - So that they are fast on the rise and do not slow down.\n2 - Reliability.\n3 - Understanding.\n4 - A sense of humor and fortitude.\n";
     std::cin >> SuperHero;
     if (SuperHero == 1)
     {
          A = A + 1;
     }
     else if (SuperHero == 2)
     {
          B = B + 1;
     }
     else if (SuperHero == 3)
     {
          C = C + 1;
     }
     else
     {
          D = D + 1;
     }
     std::cout << "" << "If you could travel to the past or the future, would you choose:\n1 - To the future!\n2 -  Difficult choice.\n3 - Nowhere.\n4 - To the past.\n";
     std::cin >> SuperHero;
     if (SuperHero == 1)
     {
          A = A + 1;
     }
     else if (SuperHero == 2)
     {
          B = B + 1;
     }
     else if (SuperHero == 3)
     {
          C = C + 1;
     }
     else
     {
          D = D + 1;
     }
     std::cout << "" << "What is the most suitable motto for you?\n1 - 'Who didn't make it, he was late.'\n2 - 'With great power comes great responsibility.'\n3 - 'Be yourself, the rest of the roles are already taken.'\n4 - 'The best defense is an attack.'\n";
     std::cin >> SuperHero;
     if (SuperHero == 1)
     {
          A = A + 1;
     }
     else if (SuperHero == 2)
     {
          B = B + 1;
     }
     else if (SuperHero == 3)
     {
          C = C + 1;
     }
     else
     {
          D = D + 1;
     }
     std::cout << "Results:" << "\n";
     if (A > B && A > C && A > D)
     {
         std::cout << "You are the Flash\n";
     }
     else if (B > A && B > C && B > D)
     {
         std::cout << "You are Captain America\n";
     }
     else if (C > A && C > B && C > D)
     {
         std::cout << "You are Spider-Man\n";
     }
     else
     {
         std::cout << "You are Thor\n";
     }
     
    return 0;
}
*/
