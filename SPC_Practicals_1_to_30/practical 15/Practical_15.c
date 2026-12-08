#include <stdio.h>

int main()
{
    char c;
    int n;

    // Part (i): Check vowel or consonant
    scanf(" %c", &c);
    switch (c)
    {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("Vowel\n");
            break;
        default:
            printf("Consonant\n");
    }

    // Part (ii): Check positive, negative, or zero
    scanf("%d", &n);
    switch (n > 0 ? 1 : (n < 0 ? -1 : 0))
    {
        case 1: printf("Positive\n"); break;
        case -1: printf("Negative\n"); break;
        default: printf("Zero\n");
    }

    return 0;
}
