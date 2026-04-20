#include <stdio.h>

int main() {
    int num1, num2, i;
    int gcd = 1;
    int smallest_divisor = -1;
    printf("Enter two numbers: ");
    scanf("%d %d", &num1, &num2);

    // Find Smallest Common Divisor (other than 1)
    for(i = 2; i <= num1 && i <= num2; i++) {
        if(num1 % i == 0 && num2 % i == 0) {
            smallest_divisor = i;
            break; 
        }
    }
    // Find GCD
    for(i = 1; i <= num1 && i <= num2; i++) {
        if(num1 % i == 0 && num2 % i == 0) {
            gcd = i;
        }
    }

    if(smallest_divisor != -1)
        printf("Smallest Common Divisor (other than 1) = %d\n", smallest_divisor);
    else
        printf("No common divisor other than 1.\n");

    printf("Greatest Common Divisor (GCD) = %d\n", gcd);

    return 0;
}