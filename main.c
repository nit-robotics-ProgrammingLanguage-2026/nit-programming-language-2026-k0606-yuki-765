#include <stdio.h>

int main(void)
{
    double ylimit;
    double g = 3.71;        // 火星の重力加速度に変更
    double y = 0.0;
    double v = 0.0;
    double t;

    scanf("%lf", &ylimit);

    if (ylimit < 0)
    {
        printf("NG\n");
        return 0;
    }

    for (t = 0.0; ; t += 0.1)
    {
        v = g * t;
        y = g * t * t / 2.0;

        if (y >= ylimit)
        {
            break;
        }
    }

    printf("%.3f\n", v);
    return 0;
}