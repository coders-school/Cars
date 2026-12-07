#pragma once
#include "PetrolEngine.hpp"
#include "Car.hpp"

class PetrolCar : virtual public Car
{
public:
    PetrolCar(PetrolEngine* engine);
    virtual ~PetrolCar();

    void refill() override { refuel(); }
    
private:
    void refuel();
    PetrolEngine* engine_;
};
