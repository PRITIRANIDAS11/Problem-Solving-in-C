#include <stdio.h>
int main()
{
    char a[20];
    scanf("%s", a);

    int consonant_count = 0;

    int i = 0;
    while (a[i] != '\0')
    {
        if (a[i] != 'A' && a[i] != 'E' && a[i] != 'I' && a[i] != 'O' && a[i] != 'U' && a[i] != 'a' && a[i] != 'e' && a[i] != 'i' && a[i] != 'o' && a[i] != 'u')
        {
            consonant_count++;
        }
        i++;
    }
    printf("%d", consonant_count);
}