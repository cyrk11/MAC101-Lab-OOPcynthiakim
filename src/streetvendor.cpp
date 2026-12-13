#include "StreetVendor.h"
#include <iostream>

StreetVendor::StreetVendor(std::string name, std::string goods, std::string location, int goal) {
    Name = name;
    Goods = goods;
    Location = location;
    DailyGoal = goal;
}

void StreetVendor::DisplayInfo() {
    std::cout << Name << " sells " << Goods << " and is located at: " << Location << std::endl;
    std::cout << "Current daily goal is: $" << DailyGoal << std::endl;
}

void StreetVendor::Relocate(std::string new_location) {
    if (new_location.find("Manhattan") != std::string::npos) {
        Location = new_location;
        std::cout << Name << " has successfully moved to: " << Location << std::endl;
    } else {
        std::cout << "Vendor relocation denied: Must stay in Manhattan!" << std::endl;
    }
}
