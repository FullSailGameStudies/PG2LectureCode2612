#pragma once
class Weapon
{
protected://Weapon can see it and ALL classes that inherit from Weapon
	int mRange;
	int mDamage;

public:
	Weapon(int range, int damage);

	//destructors:
	//	special class functions to cleanup (release) resources
	//	things like heap memory, file pointers, db connections
	//	can only have 1
	//  MUST have 1
	//	the compiler gives us one if we don't create one
	//	specific name: ~classname
	//  cannot have parameters
	//  create a virtual destructor in your base for a class hierarchy
	//	
	// child destructors are called first, then parent destructors
	virtual ~Weapon() = default;

	//RUN-TIME Polymorphism:
	//Overriding:
	//1) mark the base function as 'virtual'
	virtual void showMe() const;

	//make this a "pure virtual" function
	//which makes Weapon an Abstract Base Class
	//meaning, I cannot create an instance of Weapon
	//it can ONLY be used as a base class for 
	//other classes
	virtual int calcDamage() = 0;

	int range() const
	{
		return mRange;
	}
	int damage() const
	{
		return mDamage;
	}
};

