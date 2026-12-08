#include <stdio.h>

struct E
{
    int id;
    char n[30];
    float p[3];
};

int main()
{
    struct E e[5];
    int i, j;
    for (i = 0; i < 5; i++)
    {
        scanf("%d %s %f %f %f", &e[i].id, e[i].n, &e[i].p[0], &e[i].p[1], &e[i].p[2]);
    }
    for (i = 0; i < 5; i++)
    {
        printf("%d %s", e[i].id, e[i].n);
        for (j = 0; j < 3; j++) printf(" %.2f", e[i].p[j]);
        printf("\n");
    }
    return 0;
}
