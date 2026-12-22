#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "sumcalc.h"

#define MAX_NUMBERS 1024

#ifndef APP_VERSION
#define APP_VERSION "unknown"
#endif

static void print_version(void)
{
    printf("Author: x202402640144 | Version: %s\n", APP_VERSION);
}

int main(int argc, char *argv[])
{
    const char *path;
    FILE *input;
    int numbers[MAX_NUMBERS];
    int value;
    int status;
    size_t count = 0;
    SumStats result;

    if (argc == 2 && strcmp(argv[1], "--version") == 0) {
        print_version();
        return EXIT_SUCCESS;
    }
    if (argc != 2) {
        fprintf(stderr, "Usage: %s DATA_FILE | --version\n", argv[0]);
        return EXIT_FAILURE;
    }
    path = argv[1];
    input = fopen(path, "r");
    if (input == NULL) {
        perror(path);
        return EXIT_FAILURE;
    }
    while ((status = fscanf(input, "%d", &value)) == 1) {
        if (count == MAX_NUMBERS) {
            fprintf(stderr, "Too many integers (maximum %d).\n", MAX_NUMBERS);
            fclose(input);
            return EXIT_FAILURE;
        }
        numbers[count++] = value;
    }
    if (status != EOF || ferror(input)) {
        fprintf(stderr, "Cannot read a valid integer list.\n");
        fclose(input);
        return EXIT_FAILURE;
    }
    if (fclose(input) != 0) {
        perror("fclose");
        return EXIT_FAILURE;
    }
    result = sumcalc(numbers, count);
    printf("Student: x202402640144\n");
    printf("Count: %zu\n", result.count);
    printf("Sum: %lld\n", result.total);
    printf("Average: %.2f\n", result.average);
    printf("Max: %d\n", result.max);
    printf("Min: %d\n", result.min);
    return EXIT_SUCCESS;
}
