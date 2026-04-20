#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], rev[100];
    int i, length = 0, flag = 0;

    // Accept first string
    printf("Enter a string: ");
    scanf("%s", str1);

    // i) Calculate length of string
    while (str1[length] != '\0') {
        length++;
    }
    printf("Length of string = %d\n", length);

    // ii) String reversal
    for (i = 0; i < length; i++) {
        rev[i] = str1[length - i - 1];
    }
    rev[length] = '\0';

    printf("Reversed string = %s\n", rev);

    // iii) Equality check of two strings
    printf("Enter another string to compare: ");
    scanf("%s", str2);

    if (strcmp(str1, str2) == 0)
        printf("Strings are equal\n");
    else
        printf("Strings are not equal\n");

    // iv) Check palindrome
    flag = 0;
    for (i = 0; i < length; i++) {
        if (str1[i] != rev[i]) {
            flag = 1;
            break;
        }
    }

    if (flag == 0)
        printf("String is a palindrome\n");
    else
        printf("String is not a palindrome\n");

    // v) Check substring
    if (strstr(str1, str2) != NULL)
        printf("Second string is a substring of first string\n");
    else
        printf("Second string is not a substring of first string\n");

    return 0;
}