#include <stdio.h>

int main()
{
    int n, i = 1;
    long long s = 0;
    scanf("%d", &n);
    while (i <= n)
    {
        s += i;
        i++;
    }
    printf("%lld\n", s);
    return 0;
}
