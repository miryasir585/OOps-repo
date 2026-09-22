#include <stdio.h>

int main()
{
    float r1, i1, r2, i2;
    float m1, m2;

    // Input first complex number
    printf("Enter real and imaginary parts of first number: ");
    scanf("%f %f", &r1, &i1);

    // Input second complex number
    printf("Enter real and imaginary parts of second number: ");
    scanf("%f %f", &r2, &i2);

    // Calculate square of magnitude
    m1 = r1 * r1 + i1 * i1;
    m2 = r2 * r2 + i2 * i2;

    // Compare magnitudes
    if (m1 > m2)
        printf("First complex number has higher magnitude");

    else if (m2 > m1)
        printf("Second complex number has higher magnitude");

    else
        printf("Equal");

    return 0;
}     