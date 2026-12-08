#include <stdio.h>

int main()
{
    int m;
    char g;
    scanf("%d", &m);

    if (m >= 90) g = 'A';
    else if (m >= 80) g = 'B';
    else if (m >= 70) g = 'C';
    else if (m >= 60) g = 'D';
    else g = 'F';

    printf("Grade: %c\n", g);

    switch (g)
    {
        case 'A': printf("Excellent\n"); break;
        case 'B': printf("Very Good\n"); break;
        case 'C': printf("Good\n"); break;
        case 'D': printf("Pass\n"); break;
        default: printf("Fail\n");
    }
    return 0;
}
