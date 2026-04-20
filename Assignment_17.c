#include <stdio.h>
#include<math.h>
// Function to calculate factorial
int factorial(int num) {
    int fact = 1;
    for(int i = 1; i <= num; i++) {
        fact = fact * i;
    }
    return fact;
}

int main() {
    int n, i;
    float x, sum = 0;
    int sign = 1;

    // Input number of terms and value of x
    printf("Enter value of x (in radians): ");
    scanf("%f", &x);

    printf("Enter number of terms: ");
    scanf("%d", &n);

    // Calculate sine series
    for(i = 0; i < n; i++) {
        int power = 2*i + 1;
        sum = sum + sign * (pow(x, power) / factorial(power));
        sign = -sign; // Change sign
    }

    // Output result
    printf("Sum of sine series = %f", sum);

    return 0;
}