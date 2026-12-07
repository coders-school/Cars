#pragma once

#include "ElectricEngine.hpp"
#include "ElectricCar.hpp"
#include "PetrolCar.hpp"
#include "PetrolEngine.hpp"
#include <iostream>
class HybridCar : public ElectricCar, public PetrolCar
{
public:
    HybridCar(PetrolEngine* petrolEng, ElectricEngine* electricEng);
    ~HybridCar();
    void accelerate(int){
        std::cout << "accelerate from HybridCar\n";
    }
    void brake(){
        std::cout << "brake from HybridCar\n";
    }
};

