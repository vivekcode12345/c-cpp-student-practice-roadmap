#include <stdio.h>

int main() {
    int n;
    double sum = 0.0;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        if (i % 2 == 0) {
            sum -= 1.0 / i;  // Subtract for even terms
        } else {
            sum += 1.0 / i;  // Add for odd terms
        }
    }

    printf("Sum of the series is: %.6lf\n", sum);

    return 0;
}
