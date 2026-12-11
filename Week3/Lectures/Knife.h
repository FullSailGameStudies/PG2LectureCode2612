#pragma once
#include "Weapon.h"
class Knife : public Weapon
{
public:

	Knife(int range, int damage, bool serrated)
		: Weapon(range,damage), mSerrated(serrated)
	{
	}

	//Knife needs to override calcDamage
	//so that it will not be abstract as well
	int calcDamage() override;
	void showMe() const override;


	bool Serrated() const { return mSerrated; }
	void Serrated(bool serrated)
	{
		mSerrated = serrated;
	}
private:
	bool mSerrated;
};

