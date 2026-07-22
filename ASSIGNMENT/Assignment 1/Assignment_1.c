#include <stdio.h>
#include <string.h>

int main()
{
    char name[100][30];
    int marks[100];
    int n, ch, i, j;

    int tot, max, min, max_i, min_i, tm;
    char tn[30], key[30];
    float avg;

    while (1)
    {
        printf("\n1.Input 2.Show 3.Stats 4.Search 5.Sort 6.Exit\nEnter choice: ");
        scanf("%d", &ch);

        switch (ch)
        {
        case 1:
            printf("Enter number of students: ");
            scanf("%d", &n);
            for (i = 0; i < n; i++)
            {
                printf("Enter name: ");
                scanf("%s", name[i]);
                printf("Enter marks: ");
                scanf("%d", &marks[i]);
            }
            break;

        case 2:
            for (i = 0; i < n; i++)
            {
                printf("%s : %d\n", name[i], marks[i]);
            }
            break;

        case 3:
            tot = 0;
            max = marks[0];
            min = marks[0];
            max_i = 0;
            min_i = 0;

            for (i = 0; i < n; i++)
            {
                tot += marks[i];
                if (marks[i] > max)
                {
                    max = marks[i];
                    max_i = i;
                }
                if (marks[i] < min)
                {
                    min = marks[i];
                    min_i = i;
                }
            }
            avg = (float)tot / n;
            printf("Total: %d\nAvg: %.2f\nMax: %d (%s)\nMin: %d (%s)\n", tot, avg, max, name[max_i], min, name[min_i]);
            break;

        case 4:
            printf("Enter name to search: ");
            scanf("%s", key);
            int f = 0;
            for (i = 0; i < n; i++)
            {
                if (strcmp(name[i], key) == 0)
                {
                    printf("Marks: %d\n", marks[i]);
                    f = 1;
                    break;
                }
            }
            if (f == 0)
            {
                printf("Not found\n");
            }
            break;

        case 5:
            for (i = 0; i < n - 1; i++)
            {
                for (j = 0; j < n - i - 1; j++)
                {
                    if (marks[j] > marks[j + 1])
                    {
                        tm = marks[j];
                        marks[j] = marks[j + 1];
                        marks[j + 1] = tm;

                        strcpy(tn, name[j]);
                        strcpy(name[j], name[j + 1]);
                        strcpy(name[j + 1], tn);
                    }
                }
            }
            printf("Sorted done\n");
            break;

        case 6:
            return 0;

        default:
            printf("Wrong input\n");
        }
    }
    return 0;
}