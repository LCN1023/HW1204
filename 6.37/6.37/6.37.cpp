#include <stdio.h>
#include <stdlib.h>

// 函式原型：遞迴尋找陣列中的最大值
// 接收陣列指標和陣列中待處理的元素數量 (size)
int recursiveMaximum(const int array[], int size);

// 輔助函式：用於求兩個整數中的較大者
int max(int a, int b) {
    return (a > b) ? a : b;
}

// 主函式
int main(void)
{
    // 範例陣列
    int a[] = { 3, 15, 7, 22, 9, 1, 40, 18 };
    // 計算陣列的實際大小
    int arraySize = sizeof(a) / sizeof(a[0]);
    int maxValue;

    printf("Array elements are: ");
    for (int i = 0; i < arraySize; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");

    // 呼叫遞迴函式
    maxValue = recursiveMaximum(a, arraySize);

    // 輸出結果
    printf("\nThe maximum value in the array is: %d\n", maxValue);

    system("pause");
    return 0;
}

// 遞迴函式的定義：尋找最大值
// 函式的核心邏輯是：max(array[0], recursiveMaximum(array+1, size-1))
int recursiveMaximum(const int array[], int size)
{
    // 遞迴結束條件 (Base Case): 
    // 當函式接收到一個只有一個元素的陣列時，應停止處理並返回
    if (size == 1)
    {
        return array[0]; // 只有一個元素時，它就是最大值
    }

    // 遞迴步驟 (Recursive Step):
    // 比較當前元素 (array[0]) 和剩餘子陣列的最大值 (recursiveMaximum(array + 1, size - 1))

    // 遞迴呼叫：尋找剩餘子陣列 (從第二個元素開始) 的最大值
    int maxOfRest = recursiveMaximum(array + 1, size - 1);

    // 返回當前元素與剩餘部分最大值中的較大者
    return max(array[0], maxOfRest);
}