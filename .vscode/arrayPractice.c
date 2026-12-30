#include <stdio.h>
int main() {
    int a[5] = {3, 4, 5, 6, 7};

    for (int i = 0; i < 5; i++) {
        printf("%d\n", a[i] - i);
    }
    return 0;
}