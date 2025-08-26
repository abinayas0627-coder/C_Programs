#include <stdio.h>

// function declaration
int add(int a, int b);

int main() {
    int x = 10, y = 20;
    int result = add(x, y);   // function call

    printf("Sum = %d\n", result);

    return 0;
}

// function definition
int add(int a, int b) {
    return a + b;
}
