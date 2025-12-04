#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main(void)
{
    int a;
    int* aPtr;

    a = 7;
    aPtr = &a;

    printf("The address of a is %p\nThe value of aPtr is %p\n",
        (void*)&a, (void*)aPtr);

    printf("\nThe value of a is %d\nThe value of *aPtr is %d\n",
        a, *aPtr);

    printf("\nShowing that * and & are complements of each other:\n");
    printf(" &*aPtr == aPtr : %s\n", (&*aPtr == aPtr) ? "true" : "false");
    printf(" *&aPtr == aPtr : %s\n", (*&aPtr == aPtr) ? "true" : "false");

    system("pause");
    return 0;
}