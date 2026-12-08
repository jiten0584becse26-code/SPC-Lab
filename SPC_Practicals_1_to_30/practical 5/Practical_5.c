#include <stdio.h>

#define PI 3.14

int main()
{
    int a = 10;
    float b = 5.5;
    char c = 'A';
    const int d = 20;
    printf("%d\n%.1f\n%c\n%d\n%.2f\n", a, b, c, d, PI);
    {
        int a = 99;
        printf("Inner a = %d\n", a);
    }
    printf("Outer a = %d\n", a);
    return 0;
}
