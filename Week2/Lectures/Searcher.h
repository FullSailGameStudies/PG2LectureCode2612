#pragma once
#include <vector>
#include "Light.h"

const int NOT_FOUND = -1;

class Searcher
{
public:
	//
	// Part B-1
	//
	// Declaration:
	//return type: index to the item in the vector
	//parameters: 
	//Performance: O(n) - where n is number of items in the vector
	// if the vector has 10,000 lights, worst case we have to look at 
	// all 10,000 lights
	// if we have 100,000,000 lights, O(N) says 100,000,000!
	// as 'n' increases, the performance degrades
	int LinearSearch(const std::vector<Light>& lights, int greenToFind) const;
};

