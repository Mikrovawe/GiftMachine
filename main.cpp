#include "headers.h"

int main(void)
{
    int response = 0;
    std::vector<Gift> gifts;
    gifts.push_back(Gift("Sukat", 69.6969, "Äiti", "Mikko Jii"));
    gifts.push_back(Gift("Pipo", 2.133, "Laurin äiti", "Lauri Hoo"));
    gifts.push_back(Gift("lahja", 5, "valmistaja", "Matti Tee"));
    
    std::cout << "xXx__GiftApp__xXx" << std::endl;
    do
    {
        do
        {
            std::cout << "Do you want to: \n"
            "1. Insert a gift\n"
            "2. view the list of gifts\n"
            "3. remove a gift from the list\n"
            "4. exit the program\n"
            "insert number 1-4" << std::endl;
            std::cin >> response;
            if (std::cin.fail()) {
                std::cin.clear();               // nollaa failbit
                std::cin.ignore(1000, '\n');    // poistaa virheellisen syötteen
                continue;
            }
        } while (response <= 1 && response >= 4);

        switch (response)
        {
        case 1:
            addGift(gifts);
            break;
        case 2:
            listGifts(gifts);
            break;
        case 3:
            removeGift(gifts);
            break;
        case 4:
            std::cout << "quitting now!" << std::endl;
            return 0;
        }
    } while(1);
}