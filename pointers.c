#include <stdio.h>

void swap_vals(int *a, int *b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

int array_sum(const int *arr, int n) {
    int s = 0;
    for (int i = 0; i < n; i++) s += arr[i];
    return s;
}
