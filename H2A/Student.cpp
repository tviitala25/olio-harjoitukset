#include "Student.h"

void Student::setName(std::string name) {
    this->name = name;
}

void Student::setStudentNumber(int studentNumber) {
    this->studentNumber = studentNumber;
}

void Student::setAverage(double average) {
    this->average = average;
}

std::string Student::getName() {
    return name;
}

int Student::getStudentNumber() {
    return studentNumber;
}

double Student::getAverage() {
    return average;
}
