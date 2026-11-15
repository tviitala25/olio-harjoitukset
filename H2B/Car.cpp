#include "Car.h"
#include <iostream>

Car::Car(std::string brand, std::string model, int yearModel) {
    this->brand = brand;
    this->model = model;
    this->yearModel = yearModel;
}

void Car::printData() {
    std::cout << "Brand: " << brand << ", Model: " << model << ", Year: " << yearModel << std::endl;
}
