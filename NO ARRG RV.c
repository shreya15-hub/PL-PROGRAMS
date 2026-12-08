
#include <stdio.h>

float area()
{
    float b, h, a;

    printf("Enter base and height: ");
    scanf("%f %f", &b, &h);

    a = 0.5 * b * h;

    return a;
}

int main()
{
    float result;

    result = area();

    printf("Area of triangle = %.2f", result);

    return 0;
}
