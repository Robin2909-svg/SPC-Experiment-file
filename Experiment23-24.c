#include <stdio.h>
#include <math.h>

int main()
{
    int n, temp, digit, count = 0, sum = 0;

    printf("Enter a number: ");
    scanf("%d", &n);

    temp = n;

    for (int t = n; t > 0; t = t / 10)
        count++;

    for (int t = n; t > 0; t = t / 10)
    {
        digit = t % 10;
        sum = sum + pow(digit, count);
    }

    if (sum == temp)
        printf("%d is an Armstrong number", temp);
    else
        printf("%d is not an Armstrong number", temp);

    return 0;
}