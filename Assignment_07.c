#include <stdio.h>

struct student {
    int roll;
    char name[50];
    float marks1, marks2, marks3;
    float total, average;
} s[1];

int main() {
    int  i;
    
    for(i = 0; i < 1; i++) {
        printf("\nEnter details for student %d\n", i + 1);

        printf("Roll No: ");
        scanf("%d", &s[i].roll);

        printf("Name: ");
        scanf("%s", s[i].name);

        printf("Marks in 3 subjects: ");
        scanf("%f %f %f", &s[i].marks1, &s[i].marks2, &s[i].marks3);

        // Calculate total and average
        s[i].total = s[i].marks1 + s[i].marks2 + s[i].marks3;
        s[i].average = s[i].total / 3;
    }

    for(i = 0; i < 1; i++) {
        printf("\nRoll No: %d", s[i].roll);
        printf("\nName: %s", s[i].name);
        printf("\nTotal Marks: %.2f", s[i].total);
        printf("\nAverage: %.2f", s[i].average);

        if(s[i].average >= 40)
            printf("\nResult: Pass\n");
        else
            printf("\nResult: Fail\n");
    }

    return 0;
}