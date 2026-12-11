#include "Knife.h"
#include <iostream>

int Knife::calcDamage()
{
    return 0;
}

void Knife::showMe() const
{
    //ternary operator
    std::cout << "Knife: is serrated? " << ((mSerrated) ? "true" : "false") << "\t";
    Weapon::showMe();

}
