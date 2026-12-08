#include <stdio.h>

int main()
{
    int i, j, k;

    // Pattern (a): Left-aligned right triangle
    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }

    printf("\n");

    // Pattern (b): Right-aligned right triangle
    for (i = 1; i <= 6; i++)
    {
        for (k = 1; k <= 6 - i; k++) printf("  ");
        for (j = 1; j <= i; j++) printf("* ");
        printf("\n");
    }

    return 0;
}
