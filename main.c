
#include <stdio.h>

#define NUM 10

int main(void)
{
    int i;
    int data[NUM];
    int max;
    int min;

    /* 10個の整数を読み込む */
    scanf("%d", &data[0]);

    for (i = 1; i < NUM; i++)
    {
        scanf(",%d", &data[i]);
    }

    /* 配列の先頭要素で初期化する */
    max = data[0];
    min = data[0];

    /* 最大値と最小値を求める */
    for (i = 1; i < NUM; i++)
    {
        if (data[i] > max)
        {
            max = data[i];
        }

        if (data[i] < min)
        {
            min = data[i];
        }
    }

    printf("%d,%d", max, min);

    return 0;
}
