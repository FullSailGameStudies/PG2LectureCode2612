#include <iostream>
#include "Console.h"
#include "Day10.h"
#include "Day11.h"
#include "Input.h"
#include <filesystem>
#include <fstream> //fstream, ifstream, ofstream classes

//  std::filesystem::
namespace fs = std::filesystem;

int main(int argc, char* args[])
{
	std::string path = ".";
	for (const auto& entry : fs::directory_iterator(path)) {
		std::cout << entry.path().extension() << '\n';
	}

	//3 basic steps when working with files:
	//1) open the file. this step has 'issues'
	//	where is the file? how am i opening the file?
	//	did it work?!
	//2) read/write the file
	//3) CLOSE the file!!
	//	 files are SYSTEM resources.
	//	 there are a LIMITED number of file handles in the OS
	//	 Close the FILE ASAP!!

	std::string fileName = "2612.csv";
	std::string filePath = ".\\";
	std::string finalPath = filePath + fileName;
	//for writing files, use ofstream
	//this line will attempt to create the file at the path location
	//the path MUST exists. if it does not, it will not work.
	//(it will NOT create the path)
	//1) OPEN the file
	char delimiter = '*';
	std::ofstream outFile(finalPath);
	if (outFile.is_open())
	{
		//2) write to the file
		//  use `<<` to write to the file
		//  `<<` - insertion operator
		outFile << "Batman rules." << delimiter << 12.7;
		outFile << delimiter << 42 << delimiter << true;
		outFile << delimiter << "Aquaman stink.";
	}
	else
		std::cout << finalPath << " could not be opened.\n";

	//3) CLOSE the file
	outFile.close();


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