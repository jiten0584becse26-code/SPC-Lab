#include <stdio.h>

int main()
{
    int a, b, c, m;
    scanf("%d %d %d", &a, &b, &c);
    m = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Max = %d\n", m);

    float f = 5.7;
    int x = (int)f;
    char ch = 'A';
    int y = (int)ch;
    float z = (float)a / b;
    printf("%d %d %.2f %c\n", x, y, z, (char)(y + 1));
    return 0;
}
