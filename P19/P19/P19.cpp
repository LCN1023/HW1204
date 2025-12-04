#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int b[] = { 10, 20, 30, 40 };
    int* bPtr = b;
    int i;
    int offset;

    // 1. Array subscript notation (陣列下標法)
    printf("Array b printed with:\nArray subscript notation\n");
    for (i = 0; i < 4; i++)
    {
        printf("b[%d] = %d\n", i, b[i]);
    }

    // 2. Pointer/offset notation where the pointer is the array name (指標/偏移量法, 使用陣列名)
    printf("\nPointer/offset notation where\n");
    printf("the pointer is the array name\n");
    for (offset = 0; offset < 4; offset++)
    {
        printf("*(b + %d) = %d\n", offset, *(b + offset));
    }

    // 3. Pointer subscript notation (指標下標法)
    printf("\nPointer subscript notation\n");
    for (i = 0; i < 4; i++)
    {
        printf("bPtr[%d] = %d\n", i, bPtr[i]);
    }

    // 4. Pointer/offset notation (指標/偏移量法, 使用指標變數)
    printf("\nPointer/offset notation\n");
    for (offset = 0; offset < 4; offset++)
    {
        printf("*(bPtr + %d) = %d\n", offset, *(bPtr + offset));
    }

    system("pause");
    return 0;
}