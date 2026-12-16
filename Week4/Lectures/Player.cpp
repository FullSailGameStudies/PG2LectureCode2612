#include "Player.h"
#include "Console.h"
#include <iomanip>
#include <sstream>

//
// Part B-1.2
//

//
// Part B-2.2
//

void Player::SerializeCSV(std::ofstream& outFile, char delimiter) const
{
	outFile << worldX << delimiter << worldY;
}

void Player::DeserializeCSV(const std::string& csvData, char delimiter)
{
    std::stringstream ss(csvData);
    std::string token;

    std::getline(ss, token, delimiter);
    worldX = std::stoi(token);

    std::getline(ss, token, delimiter);
    worldY = std::stoi(token);
}


void Player::Info()
{
	Console::SetCursorPosition(0, 12);
	std::cout << "POSITION: " << std::setw(7) << std::right << worldX << "," << worldY;
}