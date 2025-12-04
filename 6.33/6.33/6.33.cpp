#include <stdio.h>
#include <stdlib.h>
#define SIZE 15 // 定義陣列大小

// 函式原型：遞迴二元搜尋
// 接收陣列、起始下標、結束下標、搜尋鍵
int recursiveBinarySearch(const int array[], int start, int end, int key);

// 函式原型：列印陣列 (輔助函式)
void printArray(const int array[], int start, int end);

// 主函式
int main(void)
{
    // 必須使用已排序的陣列進行二元搜尋
    int a[SIZE] = {
        0, 2, 4, 6, 8, 10, 12, 14, 16, 18, 20, 22, 24, 26, 28
    };
    int searchKey;  // 儲存使用者輸入的搜尋鍵
    int resultIndex; // 儲存搜尋結果的下標

    // 輸出陣列內容
    printf("The array to be searched:\n");
    printArray(a, 0, SIZE - 1);

    printf("\nEnter a key to search for: ");
    scanf_s("%d", &searchKey);

    // 呼叫遞迴二元搜尋函式
    resultIndex = recursiveBinarySearch(a, 0, SIZE - 1, searchKey);

    // 輸出結果
    if (resultIndex != -1)
    {
        printf("\nFound key %d at index %d.\n", searchKey, resultIndex);
    }
    else
    {
        printf("\nKey %d not found in the array.\n", searchKey);
    }

    system("pause");
    return 0;
}

// 遞迴二元搜尋函式的定義
// 如果找到搜尋鍵，返回下標；否則返回 -1。
int recursiveBinarySearch(const int array[], int start, int end, int key)
{
    // 遞迴結束條件 (Base Case 1): 搜尋範圍無效 (起始下標 > 結束下標)
    if (start > end)
    {
        return -1; // 找不到
    }

    // 計算中間下標
    // (start + end) / 2 可以避免溢位
    int middle = start + (end - start) / 2;

    // 遞迴結束條件 (Base Case 2): 找到搜尋鍵
    if (array[middle] == key)
    {
        return middle; // 返回找到的下標
    }

    // 遞迴步驟 (Recursive Step)
    else if (key < array[middle])
    {
        // 如果搜尋鍵小於中間值，則在左半邊遞迴搜尋
        return recursiveBinarySearch(array, start, middle - 1, key);
    }
    else // key > array[middle]
    {
        // 如果搜尋鍵大於中間值，則在右半邊遞迴搜尋
        return recursiveBinarySearch(array, middle + 1, end, key);
    }
}

// 輔助函式：列印陣列中的元素及下標 (用於顯示搜尋範圍)
void printArray(const int array[], int start, int end)
{
    int i;
    // 輸出下標
    for (i = 0; i < SIZE; i++)
    {
        printf("%4d", i);
    }
    printf("\n");

    // 輸出元素
    for (i = 0; i < SIZE; i++)
    {
        printf("%4d", array[i]);
    }
    printf("\n");
}