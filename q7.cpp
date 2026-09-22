#include <stdio.h>

int main()
{
    int day, month, year;
    int daysInMonth;
    int leap, y, m, h;

    printf("Enter date (DD MM YYYY): ");
    scanf("%d %d %d", &day, &month, &year);

    // Validate month and year
    if (year < 1 || month < 1 || month > 12 || day < 1)
    {
        printf("Invalid date");
        return 0;
    }

    // Check leap year
    leap = (year % 4 == 0 &&
           (year % 100 != 0 || year % 400 == 0));

    // Assign days according to month
    if (month == 2)
        daysInMonth = leap ? 29 : 28;

    else if (month == 4 || month == 6 ||
             month == 9 || month == 11)
        daysInMonth = 30;

    else
        daysInMonth = 31;

    // Validate day
    if (day > daysInMonth)
    {
        printf("Invalid date");
        return 0;
    }

    // Calculate day of week using Zeller's congruence
    y = year;
    m = month;

    if (m < 3)
    {
        m = m + 12;
        y--;
    }

    h = (day + 13 * (m + 1) / 5 +
         y + y / 4 - y / 100 + y / 400) % 7;

    printf("Valid date\n");

    // Display day using switch
    switch (h)
    {
        case 0: printf("Saturday"); break;
        case 1: printf("Sunday"); break;
        case 2: printf("Monday"); break;
        case 3: printf("Tuesday"); break;
        case 4: printf("Wednesday"); break;
        case 5: printf("Thursday"); break;
        case 6: printf("Friday"); break;
    }

    return 0;
}