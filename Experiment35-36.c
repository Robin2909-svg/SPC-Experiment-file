#include <stdio.h>

int main()
{
    int a = 0, b = 1, c, i;

    printf("Fibonacci Series: ");

    for (i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}
#include <stdio.h>

int main()
{
    int n, sum = 0, i;

    printf("Enter N: ");
    scanf("%d", &n);

    for (i = 2; i <= n; i += 2)
    {
        sum = sum + i;
    }

    printf("Sum of even numbers = %d", sum);

    return 0;
}
#include <stdio.h>

int main()
{
    int i;

    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            break;

        printf("%d ", i);
    }

    return 0;
}
#include <stdio.h>

int main()
{
    int i;

    for (i = 1; i <= 10; i++)
    {
        if (i == 5)
            continue;

        printf("%d ", i);
    }

    return 0;
}
#include <stdio.h>

int main()
{
    int i = 1;

    start:

    printf("%d ", i);
    i++;

    if (i <= 5)
        goto start;

    return 0;
}