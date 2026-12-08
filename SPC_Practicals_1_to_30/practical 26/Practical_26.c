#include <stdio.h>

struct S
{
    int r;
    char n[30];
    float m;
};

int main()
{
    struct S s[50];
    int n, i;
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d %s %f", &s[i].r, s[i].n, &s[i].m);
    for (i = 0; i < n; i++) printf("%d %s %.2f\n", s[i].r, s[i].n, s[i].m);
    return 0;
}
