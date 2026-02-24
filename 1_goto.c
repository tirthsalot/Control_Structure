

#include <stdio.h>

int main() {
    int i = 1;

start:
    if (i <= 10) {
        if (i % 2 == 0) {
            printf("%d\n", i);
        }
        i++;
        goto start;
    }

    return 0;
}