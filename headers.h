#ifndef headers
#define headers
#include <iostream>
#include <string>
#include <vector>

class Gift
{
    public:
        //std::string getGift();
        Gift(std::string giftName, float price, std::string manufacturer, std::string receiver);
        void printInfo() const;
        float getPrice() const;
    private:
        std::string giftName;
        float price;
        std::string manufacturer;
        std::string receiver;
};

void addGift(std::vector<Gift>& gifts);
void listGifts(std::vector<Gift>& gifts);
void removeGift(std::vector<Gift>& gifts);

#endif
