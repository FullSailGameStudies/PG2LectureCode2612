#include "Player.h"

//preferred way is to use the Member Initialization List
Player::Player(const std::string& gamerTag) :
	level_(0),
	gamerTag_(gamerTag)
{
	//level_ = 0;
	//gamerTag_ = gamerTag;
}

Player::Player(const std::string& gamerTag, float level) :
	level_(level),
	gamerTag_(gamerTag)
{
}
