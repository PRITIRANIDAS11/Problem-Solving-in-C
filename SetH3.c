#include <stdio.h>
int main()
{
    int a;
    printf("Enter size of array:");
    scanf("%d", &a);

    printf("Enter elements: ");
    int arr[a];
    for (int i = 0; i < a; i++)
    {
        scanf("%d", &arr[i]);
    }

    int sum = 0;
    for (int i = 0; i < a; i++)
    {
        sum = arr[i] + sum;
    }

    printf("%d", sum);
}