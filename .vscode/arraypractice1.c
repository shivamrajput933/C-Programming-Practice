#include <stdio.h>

int main() {
    int a[5] = {7, 8, 12, 15, 20};
    int min = a[0];

    for (int i = 1; i < 5; i++) {
        if (a[i] < min) {
            min = a[i];
        }
    }

    printf("minimum = %d\n", min);
    return 0;
}