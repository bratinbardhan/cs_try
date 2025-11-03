#include <stdio.h>

void swap_vals(int *a, int *b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}
