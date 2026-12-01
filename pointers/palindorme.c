#include <stdio.h>
#include <string.h>

int main()
{
    // Variables for the input string and pointer-based palindrome check.
    char s[100];
    char *start, *end;
    int isPalindrome = 1;

    // Read a string and remove the newline character.
    printf("Enter a string: ");
    fgets(s, 100, stdin);
    s[strcspn(s, "\n")] = '\0';

    // Point to the first and last characters of the string.
    start = s;
    end = s + strlen(s) - 1;

    // Compare characters by moving the pointers toward the center.
    while (start < end)
    {
        // A mismatch means the string is not a palindrome.
        if (*start != *end)
        {
            isPalindrome = 0;
            break;
        }

        // Move one position inward from both ends.
        start++;
        end--;
    }

    // Display the final palindrome result.
    if (isPalindrome)
        printf("The string is a palindrome\n");
    else
        printf("The string is not a palindrome\n");

    return 0;
}