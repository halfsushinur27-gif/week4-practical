#include <stdio.h>

int main() {
    printf("Number filter: Skip multiples of 3, stop at 15\n");

    for (int current = 1; current <= 20; current++) {
        if (current == 15) {
            printf("Breaking at %d!\n", current);
            break;
        }

        if (current % 3 == 0) {
            continue;
        }

        printf("%d ", current);
    }

    printf("\n");

    return 0;
}