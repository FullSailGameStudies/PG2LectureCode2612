#include "Day1.h"
#include "Day2.h"
#include "Day3.h"
#include <Console.h>
#include <Input.h>

//When to use pass by reference?
// 1) to prevent a copy
//		- if it is a class, pass by ref
// 2) to change a variable in a different scope

void PrintVector(const std::vector<int>& nummies)
{
	//range-based or foreach
	//for (int i = 0; i < nummies.size(); i++)
	//{
	//	std::cout << nummies[i] << "\n";
	//}
	for (auto& num : nummies)
	{
		std::cout << num << " ";
	}
	std::cout << "\n";

}
void Add_Print(int& num)//pass by reference (ALIAS)
{
	num += rand();
	std::cout << num << "\n";
}

//optional parameter
//optional argument
//default parameter
//default argument
//they all need to appear at the end of the param list
//can have as many as needed
void Something(std::string msg, int n = 5)//required parameter
{

}

void Info(const std::vector<int>& numbers)
{
	//size() - the # of items added to the vector
	//capacity() - the length of the internal array
	//size <= capacity
	//you can ONLY access up to size() - 1 for the indexes
	std::cout << numbers.size() << "/" << numbers.capacity() << "\n";
}
int main(int argc, char* args[])
{
	std::vector<int> scores;//resize
	//scores.resize(10);//sets the capacity and creates 10 ints inside the vector
	scores.reserve(10);//setting the capacity
	Info(scores);// size: 0  capacity: 0?
	for (int i = 0; i < 10; i++)
	{
		scores.push_back(rand());
		Info(scores);
	}

	Day2 day2;
	int p;
	Something("Hello");//uses the default value: int n = 5
	Something("Gotham", 10);//int n = 10
	Something("BruceW",24);//int n = 24

	int nummy;
	Add_Print(nummy);
	int& numRef = nummy;//numRef always points to nummy

	const float PI = 3.1415f;

	int num2 = 14;
	numRef = num2;//copies num2 to nummy

	numRef += 10;
	std::cout << nummy << "\n";

	//first index: 0
	//last index: size()-1
	std::vector<int> nums{ 1,2,2,2,3,3,4,5,7 };
	//Iterators
	//vec.begin() - iterator to the first item
	//vec.end() - iterator to the one AFTER the last item
	//iterator to the LAST item is vec.end() - 1
	//vec.begin() + index - iterator to any item in the vector
	nums.erase(nums.begin() + 6);//erase requires an iterator

	PrintVector(nums);
	//erase all '2's from the vector
	for (int i = 0; i < nums.size(); i++)
	{
		if (2 == nums[i])
		{
			nums.erase(nums.begin() + i);
			--i;
		}
	}
	//OR...	
	for (int i = 0; i < nums.size();)
	{
		if (2 == nums[i])
		{
			nums.erase(nums.begin() + i);
		}
		else
		{
			i++;
		}
	}
	//OR...
	//reverse for loop. start at the end and move to the beginning
	for (int i = nums.size() - 1; i >= 0; i--)
	{
		if (2 == nums[i])
		{
			nums.erase(nums.begin() + i);
		}
	}
	//OR... (iterator loop)
	for (std::vector<int>::iterator i = nums.begin(); 
		 i != nums.end();)
	{
		//access the int that the iterator points to
		//use * to "dereference" the iterator
		if (2 == *i)
		{
			i = nums.erase(i);
		}
		else i++;
	}
	PrintVector(nums);

	int menuSelection = 0;
	std::vector<std::string> menuOptions{
		"1. Part A-1: Calling static methods",
		"2. Part A-2: Calling non-static methods",
		"3. Part A-3: Return Values and Passing arguments",
		"4. Part A-4: Creating methods\n",
		"5. Part B-1: Pass by reference",
		"6. Part B-2: Const",
		"7. Part B-3: Erasing in a loop\n",
		"8. Part C-1: Default Parameters",
		"9. Part C-2: Copying Vectors\n",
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
			//
			// part A-1: calling methods on the Console class to print messages.
			//
			//	Use Console::Write and Console::WriteLine to print several lines of text (whatever you want to say)
			//  Experiment with changing the colors.
			//  Open the Console.h file (look in Misc/Console in Solution Explorer) to see how the methods are declared.
			//
			Console::Write("Batman is > Superman?");
			Console::WriteLine(" YES!", ConsoleColor::Blue, ConsoleColor::White);
			break;
		}
		case 2:
		{
			//
			// part A-2: Calling non-static methods
			//
			Day1::PartA_2();
			break;
		}
		case 3:
		{
			//
			// part A-3: Getting return values and passing arguments
			//	Ask the user for their age. A minimum age would be 0 and a maximum age would be 120.
			// 
			//	Open Lectures.cpp.
			//	Add code here to call Input::GetInteger.
			//	Store the result in an int variable.
			//	Print the age that the user enters.
			// 
			//	Open the Input.h file(look in Misc / Input in Solution Explorer) to see how the GetInteger is declared.
			//
			int age = 0;
			age = Input::GetInteger("What is your age?", 0, 120);
			//std::cout << "Your age is " << age << ". Figures.\n";
			Console::WriteLine("Your age is " + std::to_string(age));
			break;
		}
		case 4:
		{
			//
			// part A-4: Creating methods
			//
			Day1::PartA_4();
			break;
		}
		case 5:
		{
			//
			// part B-1: Pass by reference
			//
			day2.PartB(1);
			break;
		}
		case 6:
		{
			//
			// part B-2: const
			//
			day2.PartB(2);
			break;
		}
		case 7:
		{
			//
			// part B-3: Erasing in a loop
			//
			day2.PartB(3);
			break;
		}
		case 8:
		{
			//
			// part C-1: Default Parameters
			//
			Day3::PartC_1();
			break;
		}
		case 9:
		{
			//
			// part C-2: Copying Vectors
			//
			Day3::PartC_2();
			break;
		}
		case 10:
		{
			break;
		}
		}

		Input::PressEnter();
	} while (menuSelection != menuOptions.size());

	return 0;
}

