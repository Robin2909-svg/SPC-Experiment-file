#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter your marks: ");
    scanf("%d", &marks);

    if (marks >= 90 && marks <= 100)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else if (marks >= 40)
        grade = 'E';
    else if (marks >= 0)
        grade = 'F';
    else
    {
        printf("Invalid marks!");
        return 0;
    }

    if (marks > 100)
    {
        printf("Invalid marks!");
        return 0;
    }

    printf("Grade: %c\n", grade);

    switch (grade)
    {
        case 'A':
            printf("Excellent Performance!");
            break;

        case 'B':
            printf("Very Good!");
            break;

        case 'C':
            printf("Good Work!");
            break;

        case 'D':
            printf("Needs Improvement!");
            break;

        case 'E':
            printf("Just Passed!");
            break;

        case 'F':
            printf("Failed! Work Hard.");
            break;
    }

    return 0;
}