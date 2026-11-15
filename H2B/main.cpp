#include <iostream>
#include <vector>
#include "Car.h"

int main() {
    std::vector<Car> carList;

    carList.push_back(Car("Toyota", "Corolla", 1992));
    carList.push_back(Car("Honda", "Accord", 2008));
    carList.push_back(Car("Peugeot", "406", 1999));

    std::cout << "--- Second Car ---" << std::endl;
    carList[1].printData();

    std::cout << "\n--- All Cars ---" << std::endl;

    for (size_t i = 0; i < carList.size(); ++i) {
        carList[i].printData();
    }

    return 0;
}
