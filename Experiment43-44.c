#include <stdio.h>

int main()
{
    int marks[100], n, i, total = 0;
    int highest, lowest;
    float avg;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i + 1);
        scanf("%d", &marks[i]);

        total = total + marks[i];
    }

    highest = lowest = marks[0];

    for (i = 1; i < n; i++)
    {
        if (marks[i] > highest)
            highest = marks[i];

        if (marks[i] < lowest)
            lowest = marks[i];
    }

    avg = (float)total / n;

    printf("\nTotal Marks = %d", total);
    printf("\nAverage Marks = %.2f", avg);
    printf("\nHighest Marks = %d", highest);
    printf("\nLowest Marks = %d", lowest);

    return 0;
}
#include <stdio.h>

int main()
{
    int a[10][10], b[10][10], sum[10][10];
    int r, c, i, j;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter first matrix:\n");

    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
            scanf("%d", &a[i][j]);
    }

    printf("Enter second matrix:\n");

    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
            scanf("%d", &b[i][j]);
    }

    printf("Sum of matrices:\n");

    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}