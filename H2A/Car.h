#ifndef CAR_H
#define CAR_H

#include <string>

class Car {
private:
    std::string brand;
    std::string model;
    int yearModel;

public:
    void printData();
    void setBrand(std::string brand);
    void setModel(std::string model);
    void setYearModel(int yearModel);
};

#endif // CAR_H
