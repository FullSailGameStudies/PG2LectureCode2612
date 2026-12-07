#include <iostream>
#include "Console.h"
#include "Day7.h"
#include "Day8.h"
#include "Input.h"
#include "Player.h"


int main(int argc, char* args[])
{
	// a pointer is a variable that stores a memory address
	// to where the value is stored
	int num = 5, num2 = 10;
	int* pNum;//pointer to an int
	int& rNum = num;//must initialize a ref when creating it
	pNum = &num;//&num means get-the-address-of num
	std::cout << num << "\n";
	std::cout << rNum << "\n";
	std::cout << pNum << "\n";
	//*pNum here means 'dereference' the pointer
	//go to the memory address to get the value
	std::cout << *pNum << "\n";
	pNum = &num2;
	std::cout << pNum << "\n";
	std::cout << *pNum << "\n";

	
	//creating an instance of the class
	//a class object
	//did I call a ctor? yes!
	//we no longer have a default ctor
	//we MUST call one of the other ctors
	Player p1("BruceW", 100);
	//p1.SetGamerTag("BruceW");
	//p1.Level(100);
	std::cout << p1.GetGamerTag() << " Lvl: " << p1.Level() << '\n';

    std::string hello = "Hello Week 3!";
    for (auto& ch : hello)
    {
        Console::Write(ch, (ConsoleColor)(rand() % 7 + 1));
    }
    std::cout << "\n";

	int menuSelection = 0;
	std::vector<std::string> menuOptions{
		"1. Part A-1: Create Class",//classes + inheritance + override?
		"2. Part B-1: Inheritance, Polymorphism",//no pointers
		"3. Part C-1: Pointers",//pointers
		"4. Exit" };

	do
	{
		Console::Clear();
		menuSelection = Input::GetMenuSelection(menuOptions);
		Console::Clear();

		switch (menuSelection)
		{
		case 1:
		{
			Day7::PartA_1();
			break;
		}
		case 2:
		{
			Day8::PartB_1();
			break;
		}
		case 3:
		{
			Day8::PartB_1();
			break;
		}

		}

		Input::PressEnter();
	} while (menuSelection != menuOptions.size());


	return 0;
}