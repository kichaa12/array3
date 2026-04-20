#include "tk2.h"
#include <algorithm>

void get_min_max(const std::vector<int>& data, int *min, int *max) {
    if (data.empty()) return;
    *min = data[0];
    *max = data[0];
    for (int val : data) {
        if (val < *min) *min = val;
        if (val > *max) *max = val;
    }
}
// Implementation of Task 2
