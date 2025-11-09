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

void reverse_arr(int *arr, int n) {
    for (int i = 0; i < n / 2; i++) {
        int t = arr[i]; arr[i] = arr[n - 1 - i]; arr[n - 1 - i] = t;
    }
}
