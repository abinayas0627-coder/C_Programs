#include <stdio.h>

int main() {
    int a = 10;
    int *ptr;   // pointer declaration

    ptr = &a;   // store address of a

    printf("Value of a = %d\n", a);
    printf("Address of a = %p\n", &a);
    printf("Pointer storing address = %p\n", ptr);
    printf("Value accessed using pointer = %d\n", *ptr);

    return 0;
}

