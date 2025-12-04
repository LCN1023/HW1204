#include <stdio.h>
#include <stdlib.h>
#include <time.h> // 引入 time.h 以使用 time() 函式設定亂數種子

#define ROLLS 36000 // 模擬投擲的次數 (根據題目要求)
#define SIZE 13     // 陣列大小：索引 0, 1 不用，索引 2 到 12 用於記錄點數總和

// 主函式
int main(void)
{
    int i;
    int die1;       // 第一顆骰子的點數
    int die2;       // 第二顆骰子的點數
    int sum;        // 兩顆骰子的總點數 (2 到 12)

    // 陣列 count: 索引 2 到 12 用來儲存總點數出現的次數
    int count[SIZE] = { 0 };

    // 使用系統時間設定亂數種子，確保每次執行結果不同
    srand(time(0));

    // 模擬投擲 36,000 次
    for (i = 1; i <= ROLLS; i++)
    {
        // 產生 1 到 6 的亂數 (rand() % 6 + 1)
        // 程式應該使用兩次 rand() 模擬兩顆骰子
        die1 = rand() % 6 + 1;
        die2 = rand() % 6 + 1;

        sum = die1 + die2;

        // 增加對應總點數的計數
        count[sum]++;
    }

    // 輸出標題
    printf("%s%17s%17s\n", "Sum", "Frequency", "Probability");

    // 輸出結果表格
    for (i = 2; i < SIZE; i++)
    {
        // 輸出總點數 (i)、出現次數 (count[i])
        // 輸出機率 (次數 / 總投擲次數)
        printf("%3d%17d%17.4f\n", i, count[i], (double)count[i] / ROLLS);
    }

    // 判斷結果是否合理
    // 總點數 7 有 6 種組合，機率約為 1/6 (36000 * 1/6 = 6000 次)
    printf("\n--- Result Analysis ---\n");
    printf("Expected count for sum 7: %.0f\n", ROLLS / 6.0);
    printf("Actual count for sum 7: %d\n", count[7]);

    system("pause");
    return 0;
}