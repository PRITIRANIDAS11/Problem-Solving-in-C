#include <stdio.h>
int main()
{
    char a[20];
    scanf("%s", a);

    int length = 0;

    int i = 0;
    while (a[i] != '\0')
    {
        length++;
        i++;
    }
    printf("%d", length);
}