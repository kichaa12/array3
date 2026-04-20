#include "tk5.h"
#include <cmath>

std::vector<double>& get_sqrt(const std::vector<int>& src, std::vector<double>& dst) {
    for (int val : src) {
        dst.push_back(std::sqrt(std::abs(val)));
    }
    return dst;
}
// Implementation of Task 5
