
#include <stdio.h>

void area(float b, float h)
{
    float a;

    a = 0.5 * b * h;

    printf("Area of triangle = %.2f", a);
}

int main()
{
    float b, h;

    printf("Enter base and height: ");
    scanf("%f %f", &b, &h);

    area(b, h);

    return 0;
}
