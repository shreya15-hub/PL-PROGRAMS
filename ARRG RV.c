
#include <stdio.h>

float area(float b, float h)
{
    float a;

    a = 0.5 * b * h;

    return a;
}

int main()
{
    float b, h, result;

    printf("Enter base and height: ");
    scanf("%f %f", &b, &h);

    result = area(b, h);

    printf("Area of triangle = %.2f", result);

    return 0;
}
