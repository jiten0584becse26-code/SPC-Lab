#include <stdio.h>

struct D
{
    int f;
    float i;
};

int main()
{
    struct D a, b, c;
    scanf("%d %f %d %f", &a.f, &a.i, &b.f, &b.i);
    c.f = a.f + b.f;
    c.i = a.i + b.i;
    if (c.i >= 12)
    {
        c.i -= 12;
        c.f++;
    }
    printf("%d feet %.2f inches\n", c.f, c.i);
    return 0;
}
