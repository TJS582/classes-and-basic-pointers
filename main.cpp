#include "classes-example.hpp"
#include <vector>

int main(){
    int choice = 0;
    int carCount = 0;

    std::vector<std::pair<car*,std::string>> carList;
    while(choice != 1){
        std::cout << "choose option\n1) - quit\n2) - buy car\n3) - sell car\n4) - list cars\n";
        std::cin >> choice;
        while(!std::cin){
            std::cin.clear();           //clears the input buffer
            std::cin.ignore(1000,'\n'); //ignores subsequent inputs in the buffer which would otherwise 

            std::cout << "ERROR: failed input.\nchoose option\n1) - quit\n2) - buy car\n3) - sell all cars\n4) - list cars\n";
            std::cin >> choice;         //re-takes input
        }

                //if using types, variables are accessed via 'variable.classFunction()'
                //if using pointer-heap objects, variables are accessed via 'pointer->classFunction()'.
                //  If you use this way, you need to store the heap address properly in a structure until you can delete it.
                //  It is otherwise a dangling pointer, and that means you have a memory leak.
                // A unique pointer is a good alternative to this in that it will disappear the moment scope is closed.
                //  Might be worth trying this in the future
        switch (choice){
            case 1:
                return 0;
            case 2:
                {
                    std::string carsNamed, ownersNamed;
                    int carsAged;
                    carCount++;

                    std::cin.ignore(1000, '\n');
                    std::cout << "What would you like to name this car?\n";
                    while(!(std::getline(std::cin, carsNamed))){    
                        std::cin.clear();                               //not hugely relevant for string inputs, but still useful for error state edge cases
                        std::cin.ignore(1000,'\n');
                        std::cout<< "Error, invalid input.\n What would you like to name this car?\n";
                    }

                    std::cin.ignore(1000,'\n'); //need to block rogue inputs from std::cin, because it can screw with std::getline()
                    std::cout << "What would you like to put down as the owner's name?\n";
                    while(!(std::getline(std::cin,  ownersNamed))){
                        std::cin.clear();           
                        std::cin.ignore(1000,'\n');
                        std::cout<< "Error, invalid input.\nWhat would you like to put down as the owner's name?\n";
                    }
                    std::cout << "How old is this car?\n";  
                    while(!(std::cin >> carsAged)){
                        std::cin.clear();           
                        std::cin.ignore(1000,'\n');
                        std::cout<< "Error, invalid input.\nHow old is this car?\n";
                    }
                    
                    std::cin.ignore(1000,'\n');  
                    car* newCar = new car(carsNamed,ownersNamed,carsAged);
                    std::cout << "car bought!\nCar name: " << newCar->getCarName() << "\nOwner name: " << newCar->getCarOwner() << "\nCar age: " << newCar->getCarAge() << '\n'; 
                    carList.push_back(std::make_pair(newCar,newCar->getCarName()));
                    break;
                }
            case 3:
                {
                    if(carCount > 0){
                        for(auto& pair : carList){ //reminder that the 'const' in 'const auto& pair : carList' makes the operation read-only.
                            /*if(carCount <= 0){
                                break;
                            }*/
                            delete pair.first;
                            pair.first = nullptr;
                        }
                        carList.clear();
                        carCount = 0;
                        std::cout << "car sold!\n";
                    }
                    else{
                        std::cout << "there are no cars to sell!\n";
                    }
                    break;
                }
            case 4: 
                {
                    if(carCount>0){
                        for(const auto& pair : carList){
                            std::cout << "car: " << pair.first->getCarName() << ", which is " << pair.first->getCarAge() << " years old, owned by " << pair.first->getCarOwner() << std::endl;
                        }
                    
                        break;
                    }
                    std::cout << "There are no cars to list!\n";
                    
                    break;
                }
            default:
                {
                    std::cout << "Invalid input!\n";
                    break;
                }
        }
    }
    
}

//todo: get practice using std::move(<pointer>) to get used to ownership transfer
