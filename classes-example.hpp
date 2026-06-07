#pragma once
#ifndef CLASSES_EXAMPLE_H
#define CLASSES_EXAMPLE_H
#include <string>
#include <iostream>

class car{
    private:
        std::string carName;
        std::string carOwner;
        int carAge;
    public:
        car(const std::string& nameCar, const std::string& nameOwner, int ageCar) : carName(nameCar), carOwner(nameOwner), carAge(ageCar) {}
        void setCarName(const std::string& var);
        void setCarOwner(const std::string& var);
        void setCarAge(int var);

        std::string getCarName();
        std::string getCarOwner();
        int getCarAge();
        
};

#endif //CLASSES_EXAMPLE_H
