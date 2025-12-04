#include <stdio.h>
#include <stdlib.h>
#define SIZE 10

// 函式原型（Function Prototypes）
void swap(int* element1Ptr, int* element2Ptr);
void bubbleSort(int* const array, const int size);


// 主函式 (main function)
int main(void)
{
    // 陣列初始化，包含 10 個元素
    int a[SIZE] = { 2, 6, 4, 8, 10, 12, 89, 68, 45, 37 };
    int i;

    // 輸出原始資料
    printf("Data items in original order\n");
    for (i = 0; i < SIZE; i++)
    {
        printf("%4d", a[i]);
    }

    // 呼叫氣泡排序函式進行排序
    bubbleSort(a, SIZE);

    // 輸出排序後的資料
    printf("\nData items in ascending order\n");
    for (i = 0; i < SIZE; i++)
    {
        printf("%4d", a[i]);
    }

    printf("\n");
    system("pause"); // 暫停執行
    return 0;
}

// swap 函式：透過指標交換兩個整數的值
void swap(int* element1Ptr, int* element2Ptr)
{
    int hold = *element1Ptr;
    *element1Ptr = *element2Ptr;
    *element2Ptr = hold;
}

// bubbleSort 函式：使用氣泡排序演算法將陣列升序排列
void bubbleSort(int* const array, const int size)
{
    int pass; // 迴圈計數器，用於控制排序趟數
    int j;    // 迴圈計數器，用於每趟排序中的比較次數

    // 外層迴圈：控制趟數 (size - 1 趟)
    for (pass = 0; pass < size - 1; pass++)
    {
        // 內層迴圈：比較相鄰元素並交換
        // 氣泡排序的優化版通常是 j < size - 1 - pass，但此處是 j < size - 1
        for (j = 0; j < size - 1; j++)
        {
            // 如果當前元素大於下一個元素，則交換它們
            if (array[j] > array[j + 1])
            {
                swap(&array[j], &array[j + 1]);
            }
        }
    }
}