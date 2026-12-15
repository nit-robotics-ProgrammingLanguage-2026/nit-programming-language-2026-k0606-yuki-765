#include <stdio.h>

int main(void)
{
    double ylimit;          // 1. double型に変更
    double g = 9.8;
    double y = 0.0;
    double v = 0.0;
    double t;

    scanf("%lf", &ylimit);  // 1. %lfに変更

    if (ylimit < 0)         // 2. 負のときのみNGにする（0は通す）
    {
        printf("NG\n");
        return 0;
    }

    for (t = 0.0; ; t += 0.1)
    {
        v = g * t;
        y = g * t * t / 2.0;

        if (y >= ylimit)    // 3. ylimitに達した瞬間にループを抜ける
        {
            break;
        }
    }

    printf("%.3f\n", v);    // 4. 小数点以下3桁で表示
    return 0;
}
