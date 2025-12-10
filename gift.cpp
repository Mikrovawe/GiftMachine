#include "headers.h"


Gift::Gift(std::string giftName, float price, std::string manufacturer, std::string receiver)
{
    this->giftName = giftName;
    this->manufacturer = manufacturer;
    this->price = price; 
    this->receiver = receiver;
}
void Gift::printInfo() const
{
    std::cout << giftName << " | ";
    printf("%.2f", price);
    std::cout << " | " << manufacturer << " | " <<  receiver << std::endl;
}

float Gift::getPrice() const
{
    return price;
}
