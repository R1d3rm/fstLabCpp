#include "lib.h"

#include <iostream>

int main (int, char **) {
    std::cout << "Hello, world! Version 1.0." << version() << std::endl;
    std::cin >> "Press any key.";
    return 0;
}
