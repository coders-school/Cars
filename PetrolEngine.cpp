#include "PetrolEngine.hpp"
#include "InvalidGear.hpp"
#include <iostream>

PetrolEngine::PetrolEngine(int power, float capacity, int gears)
    : power_(power)
    , capacity_(capacity)
    , gears_(gears)
    , currentGear_(0)
{
    std::cout << __FUNCTION__ << std::endl;
}

void PetrolEngine::changeGear(int gear)
{
    if(gear < -1 || gear > gears_){
        throw InvalidGear("Invalid gear value.");
    }

    currentGear_ = gear;
    std::cout << __FUNCTION__ << std::endl;
}
