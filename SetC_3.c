#include <stdio.h>
int main()
{

    printf("Enter size of First array: ");
    int n;
    scanf("%d", &n);

    int a[20];
    printf("Enter elements:");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Enter size of second array: ");
    int m;
    scanf("%d", &m);

    int b[20];
    printf("Enter elements:");
    for (int i = 0; i < m; i++)
    {
        scanf("%d", &b[i]);
    }

    int c[40];
    for (int i = 0; i < n; i++)
    {
        c[i] = a[i];
    }

    for (int i = 0; i < m; i++)
    {
        c[i + n] = b[i];
    }

    printf("Marge Array:");
    for (int i = 0; i < (n + m); i++)
    {
        printf("%d\t", c[i]);
    }

    return 0;
}