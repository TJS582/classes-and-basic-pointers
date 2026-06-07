
#include "classes-example.hpp"

void car::setCarName(const std::string& var){
    carName = var;
}
void car::setCarOwner(const std::string& var){
    carOwner = var;
}
void car::setCarAge(int var){
    carAge = var;
}
 
std::string car::getCarName(){
    return car::carName;
}
std::string car::getCarOwner(){
    return car::carOwner;

}
int car::getCarAge(){
    return car::carAge;
}
