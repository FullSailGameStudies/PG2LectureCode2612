#include <iostream>
#include "Console.h"
#include "Day10.h"
#include "Day11.h"
#include "Input.h"
#include <filesystem>

//  std::filesystem::
namespace fs = std::filesystem;

int main(int argc, char* args[])
{
	std::string path = ".";
	for (const auto& entry : fs::directory_iterator(path)) {
		std::cout << entry.path().extension() << '\n';
	}

    std::string hello = "Hello Week 4!";
    for (auto& ch : hello)
    {
        Console::Write(ch, (ConsoleColor)(rand() % 7 + 1));
    }
    std::cout << "\n";

	int menuSelection = 0;
	std::vector<std::string> menuOptions{
		"1. List Files",
		"2. Write CSV file",
		"3. Read CSV file",
		"4. Serialize/Deserialize objects",
		"5. Exit" };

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
			// Using the std::filesystem functions, list all of the CPP files in the current directory.
			//
			std::cout << "\n\nPNG Files: \n";
			for (const auto& entry : fs::directory_iterator(path)) {
				if(entry.path().extension() == ".png")
					std::cout << entry.path().filename() << '\n';
			}
			break;
		}
		case 2:
		{
			Day10::PartA_2();
			break;
		}
		case 3:
		{
			Day10::PartA_2();
			break;
		}
		case 4:
		{
			Day11::PartB();
			break;
		}

		}

		Input::PressEnter();
	} while (menuSelection != menuOptions.size());

	return 0;
}