#include <stdio.h>

long long f(int n)
{
    long long r = 1;
    int i;
    for (i = 2; i <= n; i++) r *= i;
    return r;
}

int p(int n)
{
    int i;
    if (n < 2) return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void s(int *x, int *y)
{
    int t = *x;
    *x = *y;
    *y = t;
}

int main()
{
    int n, a, b;
    scanf("%d %d %d", &n, &a, &b);
    printf("Factorial = %lld\n", f(n));
    if (p(n)) printf("Prime\n");
    else printf("Not Prime\n");
    s(&a, &b);
    printf("After swap: %d %d\n", a, b);
    return 0;
}
