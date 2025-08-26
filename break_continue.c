#include <stdio.h>
int main() {
    int i;
    for(i = 1; i <= 5; i++) {
        if(i == 3) {
            continue; // skip 3
        }
        if(i == 5) {
            break; // stop loop
        }
        printf("%d ", i);
    }
    return 0;
}
