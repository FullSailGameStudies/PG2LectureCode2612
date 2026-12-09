#pragma once
class Weapon
{
protected://Weapon can see it and ALL classes that inherit from Weapon
	int mRange;
	int mDamage;

public:
	Weapon(int range, int damage);

	//RUN-TIME Polymorphism:
	//Overriding:
	//1) mark the base function as 'virtual'
	virtual void showMe() const;


	int calcDamage();

	int range() const
	{
		return mRange;
	}
	int damage() const
	{
		return mDamage;
	}
};

