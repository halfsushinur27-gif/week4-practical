#include <stdio.h>

int main() {
    int limit, total = 0;

    printf("Enter a positive number (N): ");
    scanf("%d", &limit);

    for (int counter = 1; counter <= limit; counter++) {
        total += counter;
    }

    printf("The sum of numbers from 1 to %d is: %d\n", limit, total);

    return 0;
}