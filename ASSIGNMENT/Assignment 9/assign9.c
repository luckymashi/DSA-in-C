#include <stdio.h>
#include <stdlib.h>

void display(int *arr, int n)
{
    int i;
    if (n == 0)
    {
        printf("Array is empty.\n");
        return;
    }
    for (i = 0; i < n; i++)
        printf("%d ", arr[i]);
    printf("\n");
}

int linearSearch(int *arr, int n, int key, int *comp)
{
    int i;
    *comp = 0;
    for (i = 0; i < n; i++)
    {
        (*comp)++;
        if (arr[i] == key)
            return i;
    }
    return -1;
}

int binarySearch(int *arr, int n, int key, int *comp)
{
    int low = 0, high = n - 1, mid;
    *comp = 0;
    while (low <= high)
    {
        (*comp)++;
        mid = (low + high) / 2;
        if (arr[mid] == key)
            return mid;
        if (arr[mid] < key)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}

int main()
{
    int *arr = NULL;
    int n = 0, i, j, temp, choice, val, pos, key, idx, comp;

    while (1)
    {
        printf("\n1.Insert 2.Delete 3.Update 4.Search 5.Display 6.Exit: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            printf("Enter value and pos: ");
            scanf("%d %d", &val, &pos);

            if (pos < 0 || pos > n)
            {
                printf("Invalid position! Current size is %d\n", n);
                continue;
            }

            n++;
            arr = (int *)realloc(arr, n * sizeof(int));
            for (i = n - 1; i > pos; i--)
            {
                arr[i] = arr[i - 1];
            }
            arr[pos] = val;
        }
        else if (choice == 2)
        {
            printf("Enter pos to delete: ");
            scanf("%d", &pos);

            if (pos < 0 || pos >= n)
            {
                printf("Invalid position!\n");
                continue;
            }

            for (i = pos; i < n - 1; i++)
                arr[i] = arr[i + 1];
            n--;
            if (n > 0)
            {
                arr = (int *)realloc(arr, n * sizeof(int));
            }
            else
            {
                free(arr);
                arr = NULL;
            }
        }
        else if (choice == 3)
        {
            printf("Enter new value and pos: ");
            scanf("%d %d", &val, &pos);

            if (pos < 0 || pos >= n)
            {
                printf("Invalid position!\n");
                continue;
            }
            arr[pos] = val;
        }
        else if (choice == 4)
        {
            if (n == 0)
            {
                printf("Array is empty. Insert elements first.\n");
                continue;
            }
            printf("Enter key to search: ");
            scanf("%d", &key);

            idx = linearSearch(arr, n, key, &comp);
            printf("Linear Search Index: %d, Comparisons: %d\n", idx, comp);

            for (i = 0; i < n - 1; i++)
            {
                for (j = 0; j < n - i - 1; j++)
                {
                    if (arr[j] > arr[j + 1])
                    {
                        temp = arr[j];
                        arr[j] = arr[j + 1];
                        arr[j + 1] = temp;
                    }
                }
            }

            idx = binarySearch(arr, n, key, &comp);
            printf("Binary Search (After Sort) Index: %d, Comparisons: %d\n", idx, comp);
        }
        else if (choice == 5)
        {
            display(arr, n);
        }
        else if (choice == 6)
        {
            if (arr != NULL)
                free(arr);
            break;
        }
    }
    return 0;
}