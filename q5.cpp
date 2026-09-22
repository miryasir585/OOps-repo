#include <stdio.h>

int main()
{
    char ch;

    printf("Enter a character: ");
    scanf(" %c", &ch);

    // Check uppercase vowels separately
    switch (ch)
    {
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("Uppercase vowel");
            break;

        // Check lowercase vowels separately
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
            printf("Lowercase vowel");
            break;

        // Check digits
        case '0' ... '9':
            printf("Digit");
            break;

        // Check consonants
        default:

            if ((ch >= 'A' && ch <= 'Z') ||
                (ch >= 'a' && ch <= 'z'))
            {
                printf("Consonant");
            }
            else
            {
                printf("Special character");
            }
    }

    return 0;
}