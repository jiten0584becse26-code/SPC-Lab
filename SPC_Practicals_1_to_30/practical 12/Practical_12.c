#include <stdio.h>

int main()
{
    int n, t, d, c = 0, j;
    long long s = 0, p;
    scanf("%d", &n);

    for (t = n; t > 0; t /= 10) c++;

    for (t = n; t > 0; t /= 10)
    {
        d = t % 10;
        p = 1;
        for (j = 0; j < c; j++) p *= d;
        s += p;
    }

    if (s == n) printf("Armstrong\n");
    else printf("Not Armstrong\n");
    return 0;
}
