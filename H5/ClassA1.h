#ifndef CLASSA1_H
#define CLASSA1_H

#include <string>
#include "ClassB.h"

class ClassA1 {
private:
    ClassB objectB;

public:
    ClassA1(ClassB value);
    std::string getBinfo();
    void setBinfo(std::string value);
};

#endif // CLASSA1_H
