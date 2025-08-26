#include <stdio.h>
int main() {
    int arr[5] = {10, 20, 30, 40, 50};  // declaration + initialization
    int i;

    printf("Elements of array:\n");
    for(i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
