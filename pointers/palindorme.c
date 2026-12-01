#include <stdio.h>
#include <string.h>

int main()
{
    char s[100];
    char *start, *end;
    int isPalindrome = 1;

    printf("Enter a string: ");
    fgets(s, 100, stdin);
    s[strcspn(s, "\n")] = '\0';

    start = s;
    end = s + strlen(s) - 1;

    while (start < end)
    {
        if (*start != *end)
        {
            isPalindrome = 0;
            break;
        }
        start++;
        end--;
    }

    if (isPalindrome)
        printf("The string is a palindrome\n");
    else
        printf("The string is not a palindrome\n");

    return 0;
}