#include "sumcalc.h"

SumStats sumcalc(const int numbers[], size_t count)
{
    SumStats result = {0, 0, 0.0};
    long long running_total = 0;
    size_t i;

    for (i = 0; i < count; ++i) {
        running_total += numbers[i];
    }
    result.count = count;
    result.total = running_total;
    result.average = count == 0 ? 0.0 : (double)running_total / count;
    return result;
}
