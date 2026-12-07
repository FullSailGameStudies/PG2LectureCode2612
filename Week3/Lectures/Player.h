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

	void info(float level)
	{
		float lvl;
		level_ = level;
	}
};

