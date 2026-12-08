
#include <stdio.h>

union data
{
    int i;
    float f;
    char c;
};

int main()
{
    union data d;

    printf("Size of union = %lu bytes\n", sizeof(d));

    d.i = 10;
    printf("\nInteger value = %d", d.i);

    d.f = 25.5;
    printf("\nFloat value = %.2f", d.f);

    d.c = 'A';
    printf("\nCharacter value = %c", d.c);

    printf("\n\nSize of integer = %lu bytes", sizeof(d.i));
    printf("\nSize of float = %lu bytes", sizeof(d.f));
    printf("\nSize of character = %lu bytes", sizeof(d.c));

    return 0;
}
