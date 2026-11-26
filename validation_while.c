#include <stdio.h>

int main() {
    int input_val;

    printf("Enter a positive number: ");
    scanf("%d", &input_val);

    while (input_val <= 0) {
        printf("Invalid! Please enter a positive number: ");
        scanf("%d", &input_val);
    }

    printf("You entered: %d\n", input_val);

    return 0;
}