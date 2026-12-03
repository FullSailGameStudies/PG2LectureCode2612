#include "Searcher.h"

//
// Part B-1
//

int Searcher::LinearSearch(const std::vector<Light>& lights, int greenToFind) const
{
	for (int i = 0; i < lights.size(); i++)
	{
		//compare the greenToFind to the green channel of the current light
		if (greenToFind == lights[i].green)
		{
			return i;
		}
	}
	return NOT_FOUND;

	//OR...
	int index = 0;
	for (auto& light : lights)
	{
		if (greenToFind == light.green)
		{
			return index;
		}
		++index;
	}
	return NOT_FOUND;
}
