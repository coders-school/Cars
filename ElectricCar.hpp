#pragma once

#include "ElectricEngine.hpp"
#include "Car.hpp"

class ElectricCar : virtual public Car
{
public:
    ElectricCar(ElectricEngine* engine);
    virtual ~ElectricCar();

    void refill() override { charge(); }
    
private:
    void charge();
    ElectricEngine* engine_;
};
