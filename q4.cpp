#include <stdio.h>

int main()
{
    int year, count = 0;

    printf("Enter a year: ");
    scanf("%d", &year);

    // Check leap year
    if (year % 4 == 0)
    {
        if (year % 100 == 0)
        {
            if (year % 400 == 0)
                printf("%d is a leap year\n", year);
            else
                printf("%d is not a leap year\n", year);
        }
        else
        {
            printf("%d is a leap year\n", year);
        }
    }
    else
    {
        printf("%d is not a leap year\n", year);
    }

    // Print next five leap years
    if (year % 4 != 0 || (year % 100 == 0 && year % 400 != 0))
    {
        printf("Next five leap years:\n");

        year++;

        while (count < 5)
        {
            if (year % 4 == 0 &&
                (year % 100 != 0 || year % 400 == 0))
            {
                printf("%d\n", year);
                count++;
            }

            year++;
        }
    }

    return 0;
}