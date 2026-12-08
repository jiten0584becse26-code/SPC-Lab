#include <stdio.h>

int main()
{
    int n, c = 0, r = 0;
    scanf("%d", &n);

    if (n == 0) c = 1;

    while (n > 0)
    {
        r = r * 10 + n % 10;
        n /= 10;
        c++;
    }

    printf("Digits: %d\nReverse: %d\n", c, r);
    return 0;
}
