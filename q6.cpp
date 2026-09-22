#include <stdio.h>
#include <math.h>

int main()
{
    float a, b, c;
    float d, root1, root2;

    // Input coefficients
    printf("Enter a, b and c: ");
    scanf("%f %f %f", &a, &b, &c);

    // Check whether coefficient a is zero
    if (a == 0 ? 1 : 0)
    {
        printf("Invalid equation");
    }
    else
    {
        // Calculate discriminant
        d = b * b - 4 * a * c;

        // Check nature of roots
        if (d > 0)
        {
            root1 = (-b + sqrt(d)) / (2 * a);
            root2 = (-b - sqrt(d)) / (2 * a);

            printf("Real and distinct roots\n");
            printf("Root 1 = %.2f\n", root1);
            printf("Root 2 = %.2f\n", root2);
        }
        else if (d == 0)
        {
            root1 = -b / (2 * a);

            printf("Real and equal roots\n");
            printf("Root = %.2f", root1);
        }
        else
        {
            printf("Imaginary roots");
        }
    }

    return 0;
}