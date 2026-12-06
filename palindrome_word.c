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

    int is_palindrome = 1;
    for (int i = 0, j = length - 1; i < (length / 2); i++, j--)
    {
        if (a[i] != a[j])
        {
            is_palindrome = 0;
            break;
        }
    }

    if (is_palindrome == 1)
    {
        printf("Palindrome\n");
    }
    else
    {
        printf("Not Parlindrome\n");
    }
}

//..................................or...

// #include<stdio.h>
// #include<string.h>
// int main()
// {
//     char a[50];
//     fgets(a,sizeof(a),stdin);
//     int l=strlen(a);
//     int is_palindrome=1;
//     for(int i=0,j=(l-1)-1; i<(l-1); i++,j--)
//     {
//         if(a[i]!= a[j])
//         {
//             is_palindrome = 0;
//             break;
//         }
//     }
//     if(is_palindrome==1)
//     {
//         printf("P\n");
//     }
//     else
//     {
//         printf("NP\n");
//     }

// }
