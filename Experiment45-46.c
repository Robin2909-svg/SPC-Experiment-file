#include <stdio.h>
int main()
{
    int a[100], n, i = 0, j, found;
    printf("Enter size of array: ");
    scanf("%d", &n);
    printf("Enter array elements:\n");
    while (i < n)
    {
        scanf("%d", &a[i]);
        i++;
    }
    printf("Duplicate elements: ");
    i = 0;
    found = 0;
    while (i < n)
    {
        j = i + 1;
        while (j < n)
        {
            if (a[i] == a[j])
            {
                printf("%d ", a[i]);
                found = 1;
                break;
            }
            j++;
        }
        i++;
    }
    if (found == 0)
        printf("No duplicates found");
    return 0;
}