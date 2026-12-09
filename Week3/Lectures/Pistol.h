#pragma once
#include "Weapon.h"
class Pistol : public Weapon
{
public:

	//this ctor MUST call a Weapon ctor
	Pistol(int range, int damage, int rounds, int magCapacity) :
		//call the ctor here
		Weapon(range, damage),
		mRounds(rounds), mMagCapacity(magCapacity)
	{
	}

	//Pistol needs to override calcDamage
	//so that it will not be abstract as well
	int calcDamage() override;

	Pistol operator+(Pistol& other)
	{
		int newRounds = mRounds + other.mRounds;
		if (newRounds > mMagCapacity) newRounds = mMagCapacity;
		Pistol newPistol(mRange, mDamage, newRounds, mMagCapacity);
		return newPistol;
	}

	//RUN-TIME Polymorphism:
	//Overriding:
	//2) add a new function w/ the same signature as the virtual function
	//	NOTE: you don't need 'virtual' on the child function
	//override keyword:
	//	optional. if forces the compiler to check and make sure that it is an actual override
	void showMe() const override;
	
	int Rounds() const { return mRounds; }
	int MagCapacity() const { return mMagCapacity; }

	void Rounds(int rounds)
	{
		if (rounds <= mMagCapacity && rounds >= 0)
			mRounds = rounds;
	}
	void MagCapacity(int magCapacity)
	{
		if (magCapacity > 0 && magCapacity <= 100)
			mMagCapacity = magCapacity;
	}

private:
	int mRounds, mMagCapacity;
};

