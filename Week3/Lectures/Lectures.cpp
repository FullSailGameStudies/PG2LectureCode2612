#include <iostream>
#include "Console.h"
#include "Day7.h"
#include "Day8.h"
#include "Input.h"
#include "Player.h"
#include <Pistol.h>
#include <Knife.h>

int Add(int n1, int n2) { return n1 + n2; }
float Add(float n1, float n2) { return n1 + n2; }
int Add(int n1, int n2, int n3) { return n1 + n2 + n3; }

void Swap(Pistol*& currWpn)
{
	//dynamic allocation
	currWpn = new Pistol(100, 200, 5, 15);//created on the heap
}
int main(int argc, char* args[])
{
	Pistol pistol1(100, 200, 5, 15);
	Pistol pistol2(100, 200, 3, 15);
	//p1.+(p2)
	pistol1 = pistol1 + pistol2;//overload the + operator

	Pistol currWpn = pistol1;//copying
	Pistol* currentWeapon;
	currentWeapon = &pistol1;//pointing
	Swap(currentWeapon);
	//(*currentWeapon).showMe();
	currentWeapon->showMe();
	//before we overwrite the memory address, we need to delete
	//the heap object
	delete currentWeapon;
	currentWeapon = nullptr;
	//currentWeapon = &pistol2;
	if (currentWeapon != nullptr)
		currentWeapon->showMe();

	//use unique_ptr or shared_ptr


	pistol1.showMe();//we need showMe to show the Pistol details too
	//we need to OVERRIDE showMe for the Pistol class

	//Weapon wpn(1000, 5000);

	int sum = Add(5, 2);
	sum = Add(5, 2, 10);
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

	//we want a vector to hold our weapons
	Weapon* wpn = &pistol1;//UPCASTING!
	//Upcasting: (ALWAYS SAFE!)
	//	casting an object from a CHILD type to a PARENT type
	//Downcasting:  (NEVER SAFE!)
	//	casting an object from a PARENT type to a CHILD type
	std::vector<Weapon*> inventory;
	inventory.push_back(new Pistol(100,500,5,10));//copies a pointer to the pistol1
	inventory.push_back(new Pistol(50, 200, 2, 2));
	inventory.push_back(new Knife(3, 10, true));

	std::cout << "\nJohn Wick's Inventory:\n";
	//see what's in the inventory
	for (auto& weapon : inventory)
	{
		if(weapon != nullptr)
			weapon->showMe();//runtime polymorphism
	}
	std::cout << "\n";

	//cleanup our pointers
	for (auto& weapon : inventory)
	{
		delete weapon;//calls the destructor. can only delete HEAP objects
		weapon = nullptr;
	}

	{
		Pistol pewpew(5, 10, 1, 1);
	}//calls the destructor when pewpew goes out of scope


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