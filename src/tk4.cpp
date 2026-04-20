#include "tk4.h"
#include <numeric>

std::vector<double>& get_mult_avg(const std::vector<int>& src, std::vector<double>& dst) {
    if (src.empty()) return dst;
    double avg = std::accumulate(src.begin(), src.end(), 0.0) / src.size();
    for (int val : src) {
        dst.push_back(val * avg);
    }
    return dst;
}
// Implementation of Task 4
