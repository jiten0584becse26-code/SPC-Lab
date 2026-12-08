#include <stdio.h>
#include <string.h>

int main()
{
    int ch, i, l;
    char a[100], b[100], t;
    printf("1.strlen 2.strcat 3.strcpy 4.strcmp 5.strrev\n");
    scanf("%d", &ch);

    switch (ch)
    {
        case 1:
            scanf("%s", a);
            printf("%lu\n", strlen(a));
            break;
        case 2:
            scanf("%s %s", a, b);
            strcat(a, b);
            printf("%s\n", a);
            break;
        case 3:
            scanf("%s", a);
            strcpy(b, a);
            printf("%s\n", b);
            break;
        case 4:
            scanf("%s %s", a, b);
            printf("%d\n", strcmp(a, b));
            break;
        case 5:
            scanf("%s", a);
            l = strlen(a);
            for (i = 0; i < l / 2; i++)
            {
                t = a[i];
                a[i] = a[l - 1 - i];
                a[l - 1 - i] = t;
            }
            printf("%s\n", a);
            break;
        default:
            printf("Invalid\n");
    }
    return 0;
}
