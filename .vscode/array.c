#include <stdio.h>
int main() {
    int a[5] = {4, 6, 8, 10, 12};
    int sum = 0;

    for (int i = 0; i < 5; i++) {
        sum = sum + a[i];
    }

    printf("sum = %d\n", sum);
    return 0;
}