#include<stdio.h>

int main() {
    int n;

    // Ask the user for input
    printf("Enter a number: ");
    scanf("%d", &n);

    printf("Numbers in reverse order:\n");

    // While loop to print numbers in reverse
    while (n > 0) {
        printf("%d\n ", n);
        n--;  // Decrement the number
    }

    printf("\n");
    return 0;
}