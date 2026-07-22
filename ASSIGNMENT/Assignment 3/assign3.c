#include <stdio.h>

int main()
{
    int a = 10, b = 20;
    int *p1 = &a;
    int *p2 = &b;

    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr = arr; // Array ka base address pointer me dala
    int i, temp;

    // 1. Address aur Value print karna (Dereferencing)
    printf("Addr of a: %p, Value of a: %d\n", p1, *p1);
    printf("Addr of b: %p, Value of b: %d\n", p2, *p2);

    // 2. Swapping using pointers
    temp = *p1;
    *p1 = *p2;
    *p2 = temp;
    printf("\nAfter swap -> a: %d, b: %d\n", a, b);

    // 3. Array traversal using pointer arithmetic (ptr + i)
    printf("\nArray elements using pointer arithmetic:\n");
    for (i = 0; i < 5; i++)
    {
        printf("Index %d: Addr = %p, Value = %d\n", i, (ptr + i), *(ptr + i));
    }

    return 0;
}