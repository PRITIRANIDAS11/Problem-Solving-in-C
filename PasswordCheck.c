#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main()
{

    char pass_word[50];
    scanf("%s", pass_word);

    int has_sp_char = 0, has_digit = 0, has_upper = 0, has_lower = 0;

    for (int i = 0; i < strlen(pass_word); i++)
    {
        if (isupper(pass_word[i]))
        {
            has_upper = 1;
        }
        else if (islower(pass_word[i]))
        {
            has_lower = 1;
        }
        else if (isdigit(pass_word[i]))
        {
            has_digit = 1;
        }
        else if (!isalnum(pass_word[i]))
        {
            has_sp_char = 1;
        }
    }

    if (strlen(pass_word) >= 8 && has_digit && has_lower && has_sp_char && has_upper)
    {
        printf("Valid Number\n");
    }
    else
    {
        printf("Invalid NUmber\n");
    }
    return 0;
}