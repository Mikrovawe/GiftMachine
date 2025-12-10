#include "headers.h"


Gift::Gift(std::string giftName, float price, std::string manufacturer, std::string receiver)
{
    this->giftName = giftName;
    this->manufacturer = manufacturer;
    this->price = price; 
    this->receiver = receiver;
}
