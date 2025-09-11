#include "lib.h"
#include<string> 
#include <iostream>

int main (int, char **) {
    std::string temp;
    std::cout << "Hello, world! Version 1.0." << version() << std::endl;
    std::cin >> temp;
    return 0;
}
