#include <iostream>
#include <vector>
#include "tk1.h"
#include "tk2.h"
#include "tk3.h"
#include "tk4.h"
#include "tk5.h"

template <class T>
void print(const std::vector<T>& data) {
    for (const auto& val : data) {
        std::cout << val << " ";
    }
    std::cout << std::endl;
}

int main() {
    std::vector<int> data;
    if (!input_from_console(data)) {
        std::cout << "Error of input integer data!" << std::endl;
        return 1;
    }

    std::cout << "Input data:" << std::endl;
    print(data);

    int min, max;
    get_min_max(data, &min, &max);
    std::cout << "Min = " << min << ", Max = " << max << std::endl;

    std::vector<double> div_res;
    get_div_avg(data, div_res);
    std::cout << "Output data (div avg):" << std::endl;
    print(div_res);

    std::vector<double> mult_res;
    get_mult_avg(data, mult_res);
    std::cout << "Output data (mult avg):" << std::endl;
    print(mult_res);

    std::vector<double> sqrt_res;
    get_sqrt(data, sqrt_res);
    std::cout << "Output data (sqrt):" << std::endl;
    print(sqrt_res);

    return 0;
}
