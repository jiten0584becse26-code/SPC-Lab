#include <stdio.h>

int main()
{
    int n, i, j, k, f, a[100];
    scanf("%d", &n);
    for (i = 0; i < n; i++) scanf("%d", &a[i]);

    for (i = 0; i < n; i++)
    {
        f = 0;
        for (k = 0; k < i; k++)
            if (a[k] == a[i]) f = 1;
        if (f) continue;

        for (j = i + 1; j < n; j++)
        {
            if (a[i] == a[j])
            {
                printf("%d ", a[i]);
                break;
            }
        }
    }
    return 0;
}
