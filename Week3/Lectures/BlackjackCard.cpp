#include "BlackjackCard.h"

int BlackjackCard::Value() const
{
    //FULL extension
    int val = 0;
    if (face_ == "A") val = 1;
    else if (face_ == "J" or face_ == "Q" or face_ == "K") val = 10;
    else val = std::stoi(face_);
    return val;
}
