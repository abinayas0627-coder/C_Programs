#include <stdio.h>
#include <ctype.h>  // for character functions

int main() {
    char c = 'A';

    if(isalpha(c))
        printf("%c is an alphabet\n", c);
    else
        printf("%c is not an alphabet\n", c);

    return 0;
}
