#ifndef STREETVENDOR_H
#define STREETVENDOR_H

#include <string>

class StreetVendor {
private:
    std::string Name;
    std::string Goods;
    std::string Location;
    int DailyGoal;

public:
    StreetVendor(std::string name, std::string goods, std::string location, int goal);
    void DisplayInfo();
    void Relocate(std::string new_location);
};

#endif
