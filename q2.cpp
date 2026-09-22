#include <stdio.h>

int main()
{
    int marks[5];
    int i, fail = 0, total = 0;
    float percentage;

    // Input marks of five subjects
    printf("Enter marks of five subjects:\n");

    for (i = 0; i < 5; i++)
    {
        scanf("%d", &marks[i]);

        total = total + marks[i];

        // Check whether student failed
        if (marks[i] < 40)
            fail++;
    }

    // Calculate percentage
    percentage = total / 5.0;

    printf("Percentage = %.2f%%\n", percentage);

    // Check number of failed subjects
    if (fail > 1)
    {
        printf("Repeat Year");
    }
    else
    {
        // Nested if-else for grading
        if (percentage >= 90)
            printf("Grade A");

        else if (percentage >= 80)
            printf("Grade B");

        else if (percentage >= 70)
            printf("Grade C");

        else if (percentage >= 60)
            printf("Grade D");

        else
            printf("Grade F");
    }

    return 0;
}