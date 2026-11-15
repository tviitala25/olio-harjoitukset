#include <iostream>
#include <memory>
#include "Car.h"
#include "Rectangle.h"
#include "Student.h"

    int main() {

    Car car1;
    car1.setBrand("Honda");
    car1.setModel("Accord");
    car1.setYearModel(2008);
    car1.printData();

    std::cout << "-------------------------" << std::endl;

    Rectangle* rect1 = new Rectangle();
    rect1->setWidth(6.0);
    rect1->setHeight(3.0);
    std::cout << "Rectangle Area: " << rect1->getArea() << std::endl;
    std::cout << "Rectangle Circumference: " << rect1->getCircum() << std::endl;

    delete rect1;
    rect1 = nullptr;

    std::cout << "-------------------------" << std::endl;

    std::unique_ptr<Student> student1 = std::make_unique<Student>();
    student1->setName("Maukka Perusjatka");
    student1->setStudentNumber(123456);
    student1->setAverage(1.50);

    std::cout << "Student Name: " << student1->getName() << std::endl;
    std::cout << "Student Number: " << student1->getStudentNumber() << std::endl;
    std::cout << "Student Average: " << student1->getAverage() << std::endl;

    return 0;
}
