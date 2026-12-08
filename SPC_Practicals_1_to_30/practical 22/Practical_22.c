#include <stdio.h>

int main()
{
    int n, i, j, r, c, t = 0, h, l;
    int m[100], a[10][10], b[10][10], s[10][10];

    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &m[i]);

    h = l = m[0];
    for (i = 0; i < n; i++)
    {
        t += m[i];
        if (m[i] > h) h = m[i];
        if (m[i] < l) l = m[i];
    }
    printf("Total: %d\nAverage: %.2f\nHighest: %d\nLowest: %d\n", t, (float)t / n, h, l);

    scanf("%d %d", &r, &c);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++) scanf("%d", &a[i][j]);
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++) scanf("%d", &b[i][j]);

    for (i = 0; i < r; i++)
    {
        for (j = 0; j < c; j++)
        {
            s[i][j] = a[i][j] + b[i][j];
            printf("%d ", s[i][j]);
        }
        printf("\n");
    }
    return 0;
}
