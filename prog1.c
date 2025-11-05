#include <stdio.h>
#include <string.h>

int main()
{
    char str1[20];
    char str2[20];
    int len, i;

    printf("Enter string :");
    scanf("%s", &str1);

    len = strlen(str1);

    for (i = 0; i < len; i++)
    {
        str2[i] = str1[len - i - 1];
    }

    str2[len] = '\0'; // terminate string

    if (strcmp(str1, str2) == 0)
    {
        printf("\nPalindrome");
    }
    else
    {
        printf("\nNot a palindrome");
    }

    return 0;
}