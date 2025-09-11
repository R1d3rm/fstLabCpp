#include "lib.h"

#include <iostream>

int main (int, char **) {
    auto temp;
    std::cout << "Hello, world! Version 1.0." << version() << std::endl;
    std::cin >> temp;
    return 0;
}
