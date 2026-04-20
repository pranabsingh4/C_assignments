
// FCTORIAL USING RECURSION

#include <stdio.h>

int factorial_recursive(int n) {
    if (n == 0 || n == 1)
        return 1;   // Base case
    else
        return n * factorial_recursive(n - 1);  // Recursive call
}

int main() {
    int num = 5;
    printf("Factorial (Recursive) = %d", factorial_recursive(num));
    return 0;
}
    
/*
#include <stdio.h>


int main() {
    int n = 5, i, fact = 1;

    for(i = 1; i <= n; i++) {
        fact = fact * i;
    }

    printf("Factorial = %d", fact);
    return 0;
}
    */