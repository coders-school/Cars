#include <gtest/gtest.h>

#include "PetrolEngine.hpp"
#include "InvalidGear.hpp"

TEST(PetrolCar, InvalidGearThrowException)
{
    PetrolEngine engine(50, 10.0, 0);
    EXPECT_THROW(engine.changeGear(-2), InvalidGear);
}