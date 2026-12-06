#include <stdio.h>
int main()
{
    int A[] = {0, 1, 2, 3, 4};
    int B[] = {5, 6, 7, 8, 9};

    int C[10];

    for (int i = 0; i < 5; i++)
    {
        C[i] = A[i];
        C[i + 5] = B[i];
    }

    for (int i = 0; i < 10; i++)
    {
        printf("%d\t", C[i]);
    }

    return 0;
}
