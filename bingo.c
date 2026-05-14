#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 5

void printCard(int data[SIZE][SIZE]);
int checkBingo(int data[SIZE][SIZE]);

int main(void)
{
    int data[SIZE][SIZE];
    int used[76] = {0};
    int drawn[76] = {0};
    int i, j, num, bingo;

    srand((unsigned int)time(NULL));

    /* カードに重複なしで乱数を配置 */
    for (i = 0; i < SIZE; i++)
    {
        for (j = 0; j < SIZE; j++)
        {
            /* 中央はFREE */
            if (i == 2 && j == 2)
            {
                data[i][j] = 0;
                continue;
            }
            do {
                num = rand() % 75 + 1;
            } while (used[num]);

            used[num] = 1;
            data[i][j] = num;
        }
    }

    printf("=== ビンゴカード ===\n");
    printCard(data);
    printf("\n");

    bingo = 0;

    while (bingo == 0)
    {
        /* 未抽選の番号を1つ引く */
        do {
            num = rand() % 75 + 1;
        } while (drawn[num]);

        drawn[num] = 1;
        printf("抽選番号: %d\n", num);

        /* 一致するマスを0にする */
        for (i = 0; i < SIZE; i++)
            for (j = 0; j < SIZE; j++)
                if (data[i][j] == num)
                    data[i][j] = 0;

        printCard(data);

        bingo = checkBingo(data);
    }

    printf("\nビンゴ！\n");
    return 0;
}

void printCard(int data[SIZE][SIZE])
{
    int i, j;
    printf("+------+------+------+------+------+\n");
    for (i = 0; i < SIZE; i++)
    {
        for (j = 0; j < SIZE; j++)
        {
            if (data[i][j] == 0)
                printf("| FREE ");
            else
                printf("|  %2d  ", data[i][j]);
        }
        printf("|\n");
        printf("+------+------+------+------+------+\n");
    }
}

int checkBingo(int data[SIZE][SIZE])
{
    int i, j, count;

    /* 横列チェック */
    for (i = 0; i < SIZE; i++)
    {
        count = 0;
        for (j = 0; j < SIZE; j++)
            if (data[i][j] == 0) count++;
        if (count == SIZE) return 1;
        if (count == SIZE - 1) printf("リーチ（横 %d 行目）\n", i + 1);
    }

    /* 縦列チェック */
    for (j = 0; j < SIZE; j++)
    {
        count = 0;
        for (i = 0; i < SIZE; i++)
            if (data[i][j] == 0) count++;
        if (count == SIZE) return 1;
        if (count == SIZE - 1) printf("リーチ（縦 %d 列目）\n", j + 1);
    }

    /* 左斜め（左上→右下）チェック */
    count = 0;
    for (i = 0; i < SIZE; i++)
        if (data[i][i] == 0) count++;
    if (count == SIZE) return 1;
    if (count == SIZE - 1) printf("リーチ（左斜め）\n");

    /* 右斜め（右上→左下）チェック */
    count = 0;
    for (i = 0; i < SIZE; i++)
        if (data[i][SIZE - 1 - i] == 0) count++;
    if (count == SIZE) return 1;
    if (count == SIZE - 1) printf("リーチ（右斜め）\n");

    return 0;
}
