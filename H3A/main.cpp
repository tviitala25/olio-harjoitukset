#include <iostream>
#include "Chef.h"
#include "ItalianChef.h"

int main() {
    Chef chef1("Gordon Ramsay");
    chef1.makeSalad();
    chef1.makeSoup();

    ItalianChef italianChef1("Anthony Bourdain");
    italianChef1.makeSalad();
    italianChef1.makeSoup();
    italianChef1.makePasta();
    std::cout << "name of the Italian Chef is " << italianChef1.getName() << std::endl;

    return 0;
}
