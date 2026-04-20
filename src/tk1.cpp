#include "tk1.h"
#include <iostream>

bool input_from_console(std::vector<int>& data) {
    int count;
    std::cout << "Enter count of data: ";
    if (!(std::cin >> count) || count < 0) return false;

    for (int i = 0; i < count; ++i) {
        int val;
        if (!(std::cin >> val)) return false;
        data.push_back(val);
    }
    return true;
}
// Implementation of Task 1
