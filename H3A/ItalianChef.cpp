#include "ItalianChef.h"
#include <iostream>

ItalianChef::ItalianChef(std::string name) : Chef(name) {
    std::cout << "ItalianChef " << this->name << " konstruktori" << std::endl;
}

ItalianChef::~ItalianChef() {
    std::cout << "ItalianChef " << this->name << " destruktori" << std::endl;
}

std::string ItalianChef::getName() {
    return this->name;
}

void ItalianChef::makePasta() {
    std::cout << "Italian Chef " << this->name << " makes pasta" << std::endl;
}
