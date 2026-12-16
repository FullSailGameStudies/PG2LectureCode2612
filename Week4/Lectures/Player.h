#pragma once
#include <fstream>
#include <string>

class Player
{
public:

	Player() : worldX(0), worldY(0) {}
	
	Player(const std::string& csvData, char delimiter)
	{
		DeserializeCSV(csvData, delimiter);
	}


	//
	// Part B-1.1
	//

	//
	// Part B-2.1
	//
	
	//
	// Part B-2.3
	//


	void MoveLeft() { worldX--; }
	void MoveRight() { worldX++; }
	void MoveUp() { worldY--; }
	void MoveDown() { worldY++; }

	void GetPosition(int& x, int& y) const
	{
		x = worldX;
		y = worldY;
	}

	void SerializeCSV(std::ofstream& outFile, char delimiter) const;
	void DeserializeCSV(const std::string& csvData, char delimiter);

	void Info();
private:
	int worldX, worldY;
};

