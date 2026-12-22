#ifndef SUMCALC_H
#define SUMCALC_H

#include <stddef.h>

typedef struct {
    size_t count;
    long long total;
    double average;
    int max;
    int min;
} SumStats;

SumStats sumcalc(const int numbers[], size_t count);

#endif
