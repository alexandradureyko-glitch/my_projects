
//Задача 10.
/*
#include <iostream>
#include <string>


struct information
{
	std::string name{};
	int experience{};
	int wes{};
	int speed{};
	int colLives{};

};

int main()
{
	information character;

    std::cout << "Enter character name: ";
    std::cin >> character.name;

    std::cout << "Enter experience: ";
    std::cin >> character.experience;

    std::cout << "Enter wes: ";
    std::cin >> character.wes;

    std::cout << "Enter speed: ";
    std::cin >> character.speed;

    std::cout << "Enter number of lives: ";
    std::cin >> character.colLives;

    std::cout << "\nThe character is created!\nHis information: ";
    std::cout <<  character.name << ", ";
    std::cout <<  character.experience << " xp, ";
    std::cout <<  character.wes << " kg, ";
    std::cout <<  character.speed << " sp, ";
    std::cout <<  character.colLives << " hp.";

 return 0;
}
*/

//Задача 10.2
/*
#include <iostream>
#include <string>


struct information
{
    std::string name{};
    int experience{};
    int wes{};
    int speed{};
    int colLives{};

};

information read() 
{
    information character;

    std::cout << "Enter character name: ";
    std::cin >> character.name;

    std::cout << "Enter experience: ";
    std::cin >> character.experience;

    std::cout << "Enter wes: ";
    std::cin >> character.wes;

    std::cout << "Enter speed: ";
    std::cin >> character.speed;

    std::cout << "Enter number of lives: ";
    std::cin >> character.colLives;

    return character; 
}

void show(information character)  
{
    std::cout << "\nThe character is created!\nHis information: ";
    std::cout << character.name << ", ";
    std::cout << character.experience << " xp, ";
    std::cout << character.wes << " kg, ";
    std::cout << character.speed << " sp, ";
    std::cout << character.colLives << " hp.";
}


int main()
{
   
    information character = read();
    show(character);
    

   

    return 0;
}
*/

//Задача 10.3
/*
#include <iostream>
#include <string>


struct information
{
    std::string name{};
    int experience{};
    int wes{};
    int speed{};
    int colLives{};

};

information read()
{
    information character;

    std::cout << "Enter character name: ";
    std::cin >> character.name;

    std::cout << "Enter experience: ";
    std::cin >> character.experience;

    std::cout << "Enter wes: ";
    std::cin >> character.wes;

    std::cout << "Enter speed: ";
    std::cin >> character.speed;

    std::cout << "Enter number of lives: ";
    std::cin >> character.colLives;

    return character;
}

void show(information character)
{
    std::cout << "\nThe character is created!\nHis information: ";
    std::cout << character.name << ", ";

    if (character.experience < 0)
    {
        std::cout << 0 << " xp, ";
    }
    else
    {
        std::cout << character.experience << " xp, ";
    }

    std::cout << character.wes << " kg, ";

    if (character.speed < 0)
    {
         std::cout << 0 << " sp, ";
    }
    else
    {
        std::cout << character.speed << " sp, ";
    }

    if (character.colLives > 10)
        std::cout << 10 << " hp.";
   else if  (character.colLives < 1)
        std::cout << 1 << " hp.";
   else 
        std::cout << character.colLives << " hp.";
}


int main()
{

    information character = read();
    show(character);




    return 0;
}
*/

//Задача 10.4
/*
#include <iostream>
#include <string>


struct information
{
    std::string name{};
    int experience{};
    int wes{};
    int speed{};
    int colLives{};

};

information read()
{
    information character;

    std::cout << "Enter character name: ";
    std::cin >> character.name;

    std::cout << "Enter experience: ";
    std::cin >> character.experience;

    std::cout << "Enter wes: ";
    std::cin >> character.wes;

    std::cout << "Enter speed: ";
    std::cin >> character.speed;

    std::cout << "Enter number of lives: ";
    std::cin >> character.colLives;

    return character;
}

void show(information character)
{
    std::cout << "\nThe character is created!\nHis information: ";
    std::cout << character.name << ", ";

    if (character.experience < 0)
    {
        std::cout << 0 << " xp, ";
    }
    else
    {
        std::cout << character.experience << " xp, ";
    }

    std::cout << character.wes << " kg, ";

    if (character.speed < 0)
    {
        std::cout << 0 << " sp, ";
    }
    else
    {
        std::cout << character.speed << " sp, ";
    }

    if (character.colLives > 10)
        std::cout << 10 << " hp.\n";
    else if (character.colLives < 1)
        std::cout << 1 << " hp.\n";
    else
        std::cout << character.colLives << " hp.\n";
}

information speedUp(information character) 
{
    character.speed += 1;
    std::cout << "========Speeded Up========\n";
    return character;  
}



int main()
{

    information character = read();
    show(character);
    int one{ 1 };

    

    while (one == 1)
    {
        std::cin >> one;
        character = speedUp(character); 
        show(character);
        
    }

    return 0;
}
   */


// Задание 10.4
/*
#include <iostream>
#include <string>


struct information
{
    std::string name{};
    int experience{};
    int wes{};
    int speed{};
    int colLives{};

};

information read()
{
    information character;

    std::cout << "Enter character name: ";
    std::cin >> character.name;

    std::cout << "Enter experience: ";
    std::cin >> character.experience;

    std::cout << "Enter wes: ";
    std::cin >> character.wes;

    std::cout << "Enter speed: ";
    std::cin >> character.speed;

    std::cout << "Enter number of lives: ";
    std::cin >> character.colLives;

    return character;
}

void show(information character)
{
    std::cout << "\nThe character is created!\nHis information: ";
    std::cout << character.name << ", ";

    if (character.experience < 0)
    {
        std::cout << 0 << " xp, ";
    }
    else
    {
        std::cout << character.experience << " xp, ";
    }

    std::cout << character.wes << " kg, ";

    if (character.speed < 0)
    {
        std::cout << 0 << " sp, ";
    }
    else
    {
        std::cout << character.speed << " sp, ";
    }

    if (character.colLives > 10)
        std::cout << 10 << " hp.\n";
    else if (character.colLives < 1)
        std::cout << 1 << " hp.\n";
    else
        std::cout << character.colLives << " hp.\n";
}

information speedUp(information character)
{
    character.speed += 1;
    std::cout << "========Speeded Up========\n";
    return character;
}

information wesDown(information character)
{
    character.wes -= 50;
    std::cout << "========Wes Down========\n";
    return character;
}


int main()
{

    information character = read();
    show(character);
    int one{ 0 };
   
    std::cin >> one;
    
    while (one == 1 or one == 2)
    {
        if (one == 1)
        {
            character = speedUp(character);
            show(character);
        }
        else if (one == 2)
        {
            character = wesDown(character);
            show(character);
            if (character.wes < 0)
            {
                std::cout << "========End of game========";
                break;
            }
        }

        std::cin >> one;


    }
    
    return 0;
}
*/