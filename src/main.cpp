#include "StreetVendor.h"
#include <iostream>

int main() {
    StreetVendor HalalGuys("53rd St. Halal", "Chicken & Rice", "Midtown, 53rd & 6th", 1500);
    StreetVendor FlowerShop("Union Sq Blooms", "Fresh Flowers", "Union Square Park entrance", 750);

    HalalGuys.DisplayInfo();
    std::cout << std::endl;

    FlowerShop.DisplayInfo();
    std::cout << std::endl;

    HalalGuys.Relocate("Manhattan, Times Square Plaza");
    FlowerShop.Relocate("Queens");

    return 0;
}
