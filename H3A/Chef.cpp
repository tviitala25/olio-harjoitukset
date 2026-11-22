#include "Chef.h"
#include <iostream>

Chef::Chef(std::string name) : name(name) {
    std::cout << "Chef " << this->name << " konstruktori" << std::endl;
}

Chef::~Chef() {
    std::cout << "Chef " << this->name << " destruktori" << std::endl;
}

void Chef::makeSalad() {
    std::cout << "Chef " << this->name << " makes salad" << std::endl;
}

void Chef::makeSoup() {
    std::cout << "Chef " << this->name << " makes soup" << std::endl;
}
