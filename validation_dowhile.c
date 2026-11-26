#include <stdio.h>

int main() {
    int input_val;

    do {
        printf("Enter a positive number: ");
        scanf("%d", &input_val);
        if (input_val <= 0) {
            printf("Invalid! ");
        }
    } while (input_val <= 0);

    printf("You entered: %d\n", input_val);

    return 0;
}