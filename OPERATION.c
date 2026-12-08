
#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], copy[100];

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    // a. Copy one string into another
    strcpy(copy, str1);
    printf("\nCopied string = %s", copy);

    // b. Reverse the string
    strrev(str1);
    printf("\nReverse of first string = %s", str1);

    // c. Length of the string
    printf("\nLength of second string = %lu", strlen(str2));

    // d. Compare two strings
    printf("\nString comparison = %d", strcmp(copy, str2));

    // e. Concatenate one string to another
    strcat(copy, str2);
    printf("\nConcatenated string = %s", copy);

    return 0;
}
