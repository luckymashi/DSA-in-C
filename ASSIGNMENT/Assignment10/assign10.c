#include <stdio.h>

int main()
{
    int arr[100], temp[100], freq[100];
    int n, i, j, count, tm;
    int max1, max2, min1, min2;

    printf("Enter number of elements: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
        freq[i] = -1; // Init tracking
    }

    // 1. Largest & Second Largest (Time Complexity: O(n))
    max1 = arr[0];
    max2 = -1;
    for (i = 1; i < n; i++)
    {
        if (arr[i] > max1)
        {
            max2 = max1;
            max1 = arr[i];
        }
        else if (arr[i] > max2 && arr[i] != max1)
        {
            max2 = arr[i];
        }
    }

    // 2. Smallest & Second Smallest (Time Complexity: O(n))
    min1 = arr[0];
    min2 = 99999;
    for (i = 1; i < n; i++)
    {
        if (arr[i] < min1)
        {
            min2 = min1;
            min1 = arr[i];
        }
        else if (arr[i] < min2 && arr[i] != min1)
        {
            min2 = arr[i];
        }
    }
    printf("Max1: %d, Max2: %d\nMin1: %d, Min2: %d\n", max1, max2, min1, min2);

    // 3. Reverse Array (Time Complexity: O(n))
    printf("Reversed: ");
    for (i = n - 1; i >= 0; i--)
        printf("%d ", arr[i]);
    printf("\n");

    // 4. Frequency & Duplicates Removal (Time Complexity: O(n^2))
    for (i = 0; i < n; i++)
    {
        count = 1;
        for (j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                count++;
                freq[j] = 0;
            }
        }
        if (freq[i] != 0)
            freq[i] = count;
    }
    printf("Unique Elements & Frequencies:\n");
    for (i = 0; i < n; i++)
    {
        if (freq[i] != 0)
            printf("%d (Freq: %d)\n", arr[i], freq[i]);
    }

    // 5. Bubble Sort (Time Complexity: O(n^2))
    for (i = 0; i < n - 1; i++)
    {
        for (j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                tm = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = tm;
            }
        }
    }
    printf("Sorted: ");
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");

    return 0;
}