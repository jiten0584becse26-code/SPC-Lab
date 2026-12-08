#include <stdio.h>

int g = 100;

void f()
{
    static int s = 0;
    auto int a = 0;
    s++;
    a++;
    printf("static = %d, auto = %d\n", s, a);
}

int main()
{
    extern int g;
    register int r = 5;
    printf("extern g = %d\n", g);
    printf("register r = %d\n", r);
    f();
    f();
    f();
    return 0;
}
