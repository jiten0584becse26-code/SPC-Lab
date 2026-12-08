#include <stdio.h>

int main()
{
    int a = 12, b = 5;
    printf("Arithmetic: %d %d %d %d %d\n", a + b, a - b, a * b, a / b, a % b);
    printf("Relational: %d %d %d %d %d %d\n", a == b, a != b, a > b, a < b, a >= b, a <= b);
    printf("Logical: %d %d %d\n", a && b, a || b, !a);

    int c = a;
    c += b; printf("+= %d\n", c);
    c -= b; printf("-= %d\n", c);
    c *= b; printf("*= %d\n", c);
    c /= b; printf("/= %d\n", c);
    c %= b; printf("%%= %d\n", c);

    int i = 5;
    printf("Inc/Dec: %d %d %d %d\n", i++, ++i, i--, --i);
    printf("Bitwise: %d %d %d %d %d %d\n", a & b, a | b, a ^ b, ~a, a << 1, a >> 1);
    return 0;
}
