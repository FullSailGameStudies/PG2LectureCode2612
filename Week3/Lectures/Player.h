#pragma once
#include <string>

class Player
{
	//access modifiers:
	//public: ALL code can see it
	//private: (default) ONLY* this class can see it
	//protected: (inheritance) this class and its descendent classes can see it
	//can have as many of these as you want/need and in any order
public:

	//constructors (ctor)
	//you need at least 1 ctor
	//IF you do NOT add a ctor, the compiler give you a default ctor
	//	a default ctor does not have parameters
	//IF you do add a ctor, the compiler's default is no longer created
	//Can have as many ctors as needed
	//they can have any access modifier
	//RULES:
	//	must be named the same as the class EXACTLY
	//  cannot have a return type (not even void)


	//Player() //a default ctor
	//{	}

	Player(const std::string& gamerTag);
	Player(const std::string& gamerTag, float level);




	//the public members are considered the 'interface'
	//to the class

	//getters/setters, if the code is simple enough,
	//can be defined in the declaration

	//getters (accessors)
	//  return type matches the type of the field
	//  usually no parameters
	//  'const' methods (they should not modify the object)
	//  usually just return the field
	const std::string& GetGamerTag() const { return gamerTag_; }
	float Level() const { return level_; }

	//setters (mutators)
	//  return type is usually 'void'
	//  usually a parameter to match the type of the field
	//  usually has some validation logic to prevent the field
	//		from being `corrupted`
	//	can't be 'const'
	void SetGamerTag(const std::string& gamerTag)
	{
		//validate the parameter before setting the field
		if (gamerTag.size() > 0 and gamerTag.size() < 32)
		{
			gamerTag_ = gamerTag;
		}
	}
	void Level(float level)
	{
		if (level >= 0 and level <= 100)
			level_ = level;
	}

private:

	//Fields (member variables)
	//  data that described your object
	//  generally, your fields should be private
	//  naming conventions:
	//		camelCasingNamingConvention
	//		m_fLevel, m_level, mLevel, _level, level_
	//		gamer_tag
	std::string gamerTag_;
	float level_;
};

