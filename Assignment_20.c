#include <stdio.h>

// Function without pointers (Call by Value)
void swapWithoutPointer(int a, int b) {
    int temp;

    temp = a;
    a = b;
    b = temp;

    printf("\nInside swapWithoutPointer function:\n");
    printf("a = %d, b = %d\n", a, b);
}

// Function with pointers (Call by Reference)
void swapWithPointer(int *a, int *b) {
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;

    printf("Enter two numbers:\n");
    scanf("%d %d", &x, &y);

    printf("\nBefore swapping:");
    printf("\nx = %d, y = %d\n", x, y);

    // Call without pointer
    swapWithoutPointer(x, y);

    printf("\nAfter swapWithoutPointer call:");
    printf("\nx = %d, y = %d (No change in main)\n", x, y);

    // Call with pointer
    swapWithPointer(&x, &y);

    printf("\nAfter swapWithPointer call:");
    printf("\nx = %d, y = %d (Values swapped)\n", x, y);

    return 0;
}