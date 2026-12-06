#ifndef INVALID_GEAR_HPP
#define INVALID_GEAR_HPP

#include <stdexcept>

class InvalidGear : public std::logic_error {

public:
   explicit InvalidGear(const std::string& what)
    : std::logic_error(what) {}

   explicit InvalidGear(const char* what)
    : std::logic_error(what) {}
};

#endif // INVALID_GEAR_HPP
