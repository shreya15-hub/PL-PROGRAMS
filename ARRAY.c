
#include <stdio.h>

int main()
{
    int i, n;

    int a[10];
    float b[10];
    char c[10];

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Input integer array
    printf("\nEnter %d integer elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    // Input float array
    printf("\nEnter %d float elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%f", &b[i]);
    }

    // Input character array
    printf("\nEnter %d character elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf(" %c", &c[i]);
    }

    // Display integer values and addresses
    printf("\nInteger Array:\n");
    for(i = 0; i < n; i++)
    {
        printf("Value = %d\tAddress = %p\n",
               a[i], (void *)&a[i]);
    }

    // Display float values and addresses
    printf("\nFloat Array:\n");
    for(i = 0; i < n; i++)
    {
        printf("Value = %.2f\tAddress = %p\n",
               b[i], (void *)&b[i]);
    }

    // Display character values and addresses
    printf("\nCharacter Array:\n");
    for(i = 0; i < n; i++)
    {
        printf("Value = %c\tAddress = %p\n",
               c[i], (void *)&c[i]);
    }

    return 0;
}
