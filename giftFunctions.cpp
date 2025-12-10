#include "headers.h"

void addGift(std::vector<Gift>& gifts)
{
    std::string giftName;
    float price;
    std::string manufacturer;
    std::string receiver;

    std::cout << "Please insert gift" << std::endl;
    std::cin >>  giftName;
    
    do{
        std::cout << "ty, then please insert its price" << std::endl;
        std::cin >> price;
        if (std::cin.fail()) {
            std::cin.clear();               // nollaa failbit
            std::cin.ignore(1000, '\n');    // poistaa virheellisen syötteen
            continue;
        }
    } while(price <= 0); //price must be over 0 and below the integer limit
    
    std::cout << "thx, then its manufacturer" << std::endl;
    std::cin >> manufacturer;
    std::cout << "and finally the receiver" << std::endl;
    std::cin >> receiver;
    
    std::cout << "added line " << giftName << " | ";
    printf("%.2f", price);
    std::cout << " | " << manufacturer << " | " <<  receiver << std::endl;

    gifts.push_back(Gift(giftName, price, manufacturer, receiver));
}


void listGifts(std::vector<Gift>& gifts)
{
    float totalPrice = 0;
    int num = 0;
    for(const Gift& g : gifts)
    {
        std::cout << num << ": ";
        num++;
        g.printInfo();
        totalPrice += g.getPrice();
    };

    printf("Total price: %.2f\n\n", totalPrice);
}


void removeGift(std::vector<Gift>& gifts)
{
    int insertedNum = -1;
    int size = gifts.size();
    listGifts(gifts);
    
    do{
    std::cout << "which gift do you want to remove\nInsert its number(0-" << size-1 << ")" << std::endl;
    std::cin >> insertedNum;
    }while(insertedNum < 0 && insertedNum > size-1);
    
    gifts.erase(gifts.begin() + insertedNum);
    std::cout << "gift number " << insertedNum << " deleted" << std::endl;
}

