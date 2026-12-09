#include "Pistol.h"
#include <iostream>

int Pistol::calcDamage()
{
	return 0;
}

void Pistol::showMe() const
{
	//Kinds of overrides:
	// FULL override: we don't want the base behavior
	//		we do NOT call the base function
	// EXTENSION override: we want the base behavior + the child behavior
	//		we call the base function

	std::cout << "Pistol:  Rounds: " << mRounds << "  Capacity: " << mMagCapacity << "\t";
	Weapon::showMe();//extension override: call the base
}
