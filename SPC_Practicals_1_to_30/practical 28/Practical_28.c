#include <stdio.h>

struct C
{
    float r, i;
};

int main()
{
    struct C a, b, c;
    scanf("%f %f %f %f", &a.r, &a.i, &b.r, &b.i);
    c.r = a.r + b.r;
    c.i = a.i + b.i;
    printf("%.2f + %.2fi\n", c.r, c.i);
    return 0;
}
