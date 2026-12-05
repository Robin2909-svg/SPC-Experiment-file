#include <stdio.h>

int x = 100;  // Global variable

void display()
{
    auto int a = 10;
    static int b = 10;
    register int c = 10;

    a++;
    b++;
    c++;

    printf("Auto = %d\n", a);
    printf("Static = %d\n", b);
    printf("Register = %d\n", c);
}

int main()
{
    extern int x;

    printf("Extern = %d\n", x);

    printf("\nFirst Function Call:\n");
    display();

    printf("\nSecond Function Call:\n");
    display();

    return 0;
}