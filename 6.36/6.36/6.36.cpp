#include <stdio.h>
#include <stdlib.h>

#define SIZE 80 // 定義字串的最大長度

// 函式原型：遞迴反向列印字串
// 接收一個指向字串的指標 (char array)
void stringReverse(const char* sPtr);

// 主函式
int main(void)
{
    char string[SIZE]; // 宣告字元陣列 (字串)

    printf("Enter a string (up to %d characters): \n", SIZE - 1);

    // 使用 fgets 讀取字串，比 scanf 安全
    // 或者使用 scanf_s("%79s", string, SIZE) if using MS Visual Studio
    // 這裡使用安全的 gets_s 或 fgets
    if (fgets(string, SIZE, stdin) == NULL)
    {
        // 處理輸入錯誤或 EOF
        return 1;
    }

    // 呼叫遞迴函式反向列印
    printf("\nThe string printed backwards is:\n");
    stringReverse(string);
    printf("\n");

    system("pause");
    return 0;
}

// 遞迴函式的定義：反向列印字串
// 接收一個指向字串開頭的指標
void stringReverse(const char* sPtr)
{
    // 遞迴結束條件 (Base Case): 遇到空字元 ('\0') 時停止並返回
    if (*sPtr == '\0' || *sPtr == '\n')
    {
        // 遇到空字元 (\0) 或 fgets 讀取到的換行符 (\n) 時返回
        return;
    }

    // 遞迴步驟 (Recursive Step):

    // 1. 遞迴呼叫自己，傳遞下一個字元的位置 (sPtr + 1)
    stringReverse(sPtr + 1);

    // 2. 當遞迴返回時（從字串末尾開始），列印當前字元
    putchar(*sPtr);
}