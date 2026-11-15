#include "Car.h"
#include <iostream>

void Car::printData() {
    std::cout << "Brand: " << brand << ", Model: " << model << ", Year: " << yearModel << std::endl;
}

void Car::setBrand(std::string brand) {
    this->brand = brand;
}

void Car::setModel(std::string model) {
    this->model = model;
}

void Car::setYearModel(int yearModel) {
    this->yearModel = yearModel;
}
