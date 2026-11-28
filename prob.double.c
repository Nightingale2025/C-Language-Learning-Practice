#include <stdio.h>

int main()
{
    int n;
    int a[100];
    int x;
    int i;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    scanf("%d", &x);

    for (i = 0; i < n; i++)
    {
        if (a[i] <= x)
        {
            a[i] = a[i] * 2;
        }
    }
    for (i = 0; i < n; i++)
    {
        if (i > 0)
        {
            printf(" ");
        }
        printf("%d", a[i]);
    }

    printf("\n");

    return 0;
}