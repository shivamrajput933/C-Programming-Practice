#include <stdio.h>
int main() {
    int age = 25;
    int _age = 29;
    int *ptr = &age;
    int *_ptr = &_age;

    printf("%u, %udifferent address\n", ptr, _ptr, ptr-_ptr);
    _ptr = &age;

    printf("comparision = %u\n", ptr == _ptr);
    return 0;


}