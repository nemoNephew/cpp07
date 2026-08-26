#include "iter.hpp"
#include <iostream>

template <typename T>
void myFunc(T &x) { 
    std::cout << x << std::endl; 
}


int main() {
    const int arr[] = {1, 2, 3};
    const std::string str[] = {"achraf", "don", "clay ali"};
    iter(arr, 3, myFunc<int>);
    iter(str, 3, myFunc<std::string>);
}
