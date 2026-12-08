#include <stdio.h>
#include <math.h>

int main()
{
    double u, a, t, b, c, p, v, s, tt, h;
    scanf("%lf %lf %lf %lf %lf %lf", &u, &a, &t, &b, &c, &p);
    v = u + a * t;
    s = u * t + 0.5 * a * t * t;
    tt = 2 * a + sqrt(b) + 9 * c;
    h = sqrt(b * b + p * p);
    printf("V = %.2lf\nS = %.2lf\nT = %.2lf\nH = %.2lf\n", v, s, tt, h);
    return 0;
}
