#include <stdio.h>

int main()
{
    char n[50];
    int a, x, y, z;
    scanf("%s %d %d %d %d", n, &a, &x, &y, &z);
    printf("Name: %s\n", n);
    printf("Age: %d\n", a);
    printf("Marks: %d %d %d\n", x, y, z);
    printf("Total: %d\n", x + y + z);
    return 0;
}
