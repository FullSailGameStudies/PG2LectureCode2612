#include <iostream>
#include "Console.h"
#include "Day4.h"
#include "Day5.h"
#include "Day6.h"
#include <Input.h>
#include <map>

void function(int i = 0)
{
	//we need an EXIT condition to stop the loop
	//a way to return from the function w/ out calling function
	if(i < 100)//loop while p < 100
	{
		std::cout << "Our number is " << i << "\n";
		function(i + 1);//recursive case: when a function calls itself!
	}
}

void ShowMenu(const std::map<std::string, float>& menu)
{
	std::cout << "\n\nPG2 Cafe\n";
	for (auto it = menu.begin(); it != menu.end(); it++)
	{
		//how do we access the key + value using the iterator?
		//use the -> notation on the iterator
		std::cout << it->first << "   " << it->second << "\n";
	}
	std::cout << "\n\n";

	std::cout << "\n\nPG2 Cafe\n";
	for (auto& kvp : menu)
	{
		std::cout << kvp.first << "   " << kvp.second << "\n";
	}
	std::cout << "\n\n";

	std::cout << "\n\nPG2 Cafe\n";//structured bindings
	for (auto& [itemName, itemPrice] : menu)
	{
		std::cout << itemName << "   " << itemPrice << "\n";
	}
	std::cout << "\n\n";
}

int main(int argc, char* args[])
{
	srand(static_cast<unsigned int>(time(NULL)));

	std::vector<int> nums;
	//std::map requires 2 types:
	// type of the keys
	// type of the values
	//std::map<keyType,valueType>
	//create a map for storing prices of menu items
	//keys will be the names of the menu items
	//values will be the prices
	std::map<std::string, float> menu;

	//adding items to a map:
	//1) "easy" way - map[key] = value;
	menu["BBQ Ribs"] = 14.99f;
	menu["Spaghetti"] = 12.99f;
	menu["Spaghetti"] = 10.99f;//will overwrite!
	//for maps, keys must be unique!
	//so, we only have 1 Spaghetti and it's value is now 10.99

	//2) "not-easy" way - map.insert(key-value-pair)
	std::pair<std::string, float> item
		= std::make_pair("Shrimp Scampi", 24.99f);
	menu.insert(item);
	//parts of a pair object:
	//first and second
	item.second = 18.99f;
	auto itemInserted = menu.insert(item);//what happens?
	//will NOT overwrite!
	//first is the iterator to the key-value pair in the map
	//second is a bool indicating IF it was inserted
	if (itemInserted.second == false)//key was already in the map
	{
		std::cout << item.first << " is already on the menu. Are you sure you want to change the price?\n";
	}

	size_t numberErased = menu.erase("Dino Nuggs");
	if (numberErased == 0)
		std::cout << "That's not on the menu.\n";

	std::string itemName = "Shrimp Scampi";
	//if key is not in the map, map[key] will ADD IT! with a default value.
	//float itemPrice = menu[itemName];//lookup the key to get the value
	//std::cout << itemName << " costs " << itemPrice << "\n";

	//try to 'find' the key first
	//the find function returns an iterator!!
	//iterator = map.find(key)
	//IF the key is found, the iterator "points" to the key-value pair
	//IF the key is NOT found, the iterator equals the map.end()
	auto itemIterator = menu.find(itemName);
	if (itemIterator == menu.end()) //it was NOT found
	{
		std::cout << itemName << " is not on the menu. Try McDonald's!\n";
	}
	else //if found the key
	{
		//how do we access the value using the iterator?
		float itemPrice = itemIterator->second;
		std::cout << itemName << " costs " << itemPrice << "\n";

		menu.erase(itemIterator);
	}

	ShowMenu(menu);



	//function();

	std::string hello = "Hello Week 2!";
	for (auto& ch : hello)
	{
		Console::Write(ch, (ConsoleColor)(rand() % 7 + 1));
	}
	std::cout << "\n";

	int menuSelection = 0;
	std::vector<std::string> menuOptions{
		"1. Recursion Example\n",
		"2. Part A-1.1: Recursion (Bats)",
		"3. Part A-1.2: Recursion (Reverse Word)",
		"4. Part A-1.3: Recursion (Reverse words in a sentence)\n",
		"5. Part A-2: Sorting\n",
		"6. Part B-1: Linear Search\n",
		"7. Part B-2: Maps",
		"8. Part B-3: Find in Maps",
		"9. Part C-1: Erase from Maps",
		"10. Exit" };


	do
	{
		Console::Clear();
		menuSelection = Input::GetMenuSelection(menuOptions);
		Console::Clear();

		switch (menuSelection)
		{
		case 1:
		{
			Day4::RecursionExample();
			break;
		}
		case 2:
		{
			Day4::PartA_1_1();
			break;
		}
		case 3:
		{
			Day4::PartA_1_2();
			break;
		}
		case 4:
		{
			Day4::PartA_1_3();
			break;
		}
		case 5:
		{
			Day4::PartA_2();
			break;
		}
		case 6:
		{
			Day5::PartB_1();
			break;
		}
		case 7:
		{
			Day5::PartB_2(1);
			break;
		}
		case 8:
		{
			Day5::PartB_2(2);
			break;
		}
		case 9:
		{
			Day6::PartC_1();
			break;
		}

		}

		Input::PressEnter();
	} while (menuSelection != menuOptions.size());

	return 0;
}