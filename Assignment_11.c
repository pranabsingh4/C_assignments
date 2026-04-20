#include <stdio.h>
#include <math.h>

int main()
{
    int n, i;
    long long fact = 1;
    int isPrime = 1;

    printf("Enter a number: ");
    scanf("%d", &n);

    /* a) Square root */
    if (n >= 0)
        printf("\nSquare root of %d = %.2f", n, sqrt(n));
    else
        printf("\nSquare root is not defined for negative numbers");

    /* b) Square */
    printf("\nSquare of %d = %d", n, n * n);

    /* c) Cube */
    printf("\nCube of %d = %d", n, n * n * n);

    /* d) Check prime */
    if (n <= 1)
        isPrime = 0;
    else
    {
        for (i = 2; i <= n / 2; i++)
        {
            if (n % i == 0)
            {
                isPrime = 0;
                break;
            }
        }
    }

    if (isPrime)
        printf("\n%d is a Prime number", n);
    else
        printf("\n%d is not a Prime number", n);

    /* e) Factorial */
    if (n < 0)
        printf("\nFactorial is not defined for negative numbers");
    else
    {
        for (i = 1; i <= n; i++)
            fact = fact * i;

        printf("\nFactorial of %d = %lld", n, fact);
    }

    /* f) Prime factors */
    printf("\nPrime factors of %d are: ", n);
    for (i = 2; i <= n; i++)
    {
        while (n % i == 0)
        {
            printf("%d ", i);
            n = n / i;
        }
    }

    return 0;
}
