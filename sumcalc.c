#include "sumcalc.h"
#include <limits.h>

SumStats sumcalc(const int numbers[], size_t count)
{
    SumStats result = {0, 0, 0.0, INT_MIN, INT_MAX};
    long long running_total = 0;
    size_t i;

    for (i = 0; i < count; ++i) {
        running_total += numbers[i];
        if (numbers[i] > result.max) result.max = numbers[i];
        if (numbers[i] < result.min) result.min = numbers[i];
    }
    result.count = count;
    result.total = running_total;
    result.average = count == 0 ? 0.0 : (double)running_total / count;
    if (count == 0) { result.max = 0; result.min = 0; }
    return result;
}
