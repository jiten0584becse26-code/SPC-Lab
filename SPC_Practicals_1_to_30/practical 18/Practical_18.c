#include <stdio.h>

int main()
{
    int n, i, a = 0, b = 1, c, s = 0;

    // (a) First 10 Fibonacci numbers
    for (i = 0; i < 10; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    printf("\n");

    // (b) Sum of even numbers till N
    scanf("%d", &n);
    for (i = 2; i <= n; i += 2) s += i;
    printf("Sum of even = %d\n", s);

    // (c) Demonstrate continue and goto inside a loop
    for (i = 1; i <= 10; i++)
    {
        if (i == 3) continue;
        if (i == 8) goto end;
        printf("%d ", i);
    }

end:
    printf("\nDone\n");
    return 0;
}
