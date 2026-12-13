#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
/*時給計算（深夜時給考慮）*/
int main(void) {
    int jikyu;      // 時給
    double in,out, night,lunch;   // 働いた時間

    printf("時給を入力: ");
    scanf("%d", &jikyu);
    printf("働いた時間を入力(24時間表記):\n ");
    // ここで jikan を読み込む（double は %lf）
    printf("in: ");scanf("%lf", &in);
    printf("out: "); scanf("%lf", &out);
    // ここで 給料 = 時給 × 時間 を計算して表示
    if (in > out)out += 24;
   
    if (out > 22 && in<=22) {
        night = out - 22;
        lunch = 22 - in;
        printf("%.0f", jikyu * lunch + 1.25 * jikyu * night);
        
    }
    else if (out > 22) {
        printf("%.0f", 1.25 * jikyu * (out - in));
    }
    else {
        printf("%.0f", jikyu * (out - in));
    }
    return 0;
}