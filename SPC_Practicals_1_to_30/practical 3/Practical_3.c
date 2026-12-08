#include <stdio.h>

#define PI 3.14159
#define MAX 100
#define SQ(x) ((x) * (x))

int main()
{
    int r = 5;
    // this comment has no effect on output
    printf("PI = %.5f\n", PI);
    printf("MAX = %d\n", MAX);
    printf("Area = %.2f\n", PI * SQ(r));
    return 0;
}
