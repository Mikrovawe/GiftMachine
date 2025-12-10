#include "headers.h"

int main(void)
{
    std::vector<Person> persons = {
        Person("Mikko Jii", 21), 
        Person("Lauri Hoo", 21),
        Person("Matti Tee", 30)};
    std::string giftName;
    float price;
    std::string manufacturer;
    int receiver; // 0 == mikko, 1 == lauri, 2 == matti
    
    std::cout << "xXx__GiftApp__xXx" << std::endl;
    std::cout << "Please insert gift" << std::endl;
    std::cin >> giftName;
    std::cout << "ty, then please insert its price" << std::endl;
    std::cin >> price;
    std::cout << "thx, then its manufacturer" << std::endl;
    std::cin >> price;
    std::cout << "and finally the receiver" << std::endl;
    std::cout << "0 = Mikko Jii" << std::endl;
    std::cout << "1 = Lauri Hoo" << std::endl;
    std::cout << "2 = Matti Tee" << std::endl;
    std::cin >> receiver;

    std::vector<Gift> gifts;
    gifts.push_back(Gift(giftName, price, manufacturer, persons[receiver]));

}