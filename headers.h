#ifndef headers

#include <iostream>
#include <string>
#include <vector>

class Person
{
    public:
        //std::string getName();
        Person(std::string name, int age);
    private:
        std::string name;
        int age;
};

class Gift
{
    public:
        //std::string getGift();
        Gift(std::string giftName, float price, std::string manufacturer, class Person);
    private:
        std::string giftName;
        std::string manufacturer;
        float price;
};


#endif
