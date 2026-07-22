#include <stdio.h>
#include <string.h>

struct Patient
{
    int id;
    char name[30];
    int age;
};

int main()
{
    struct Patient p[100];
    int n = 0, ch, i, j, key_id, found;

    while (1)
    {
        printf("\n1.Register 2.Display All 3.Search ID 4.Update 5.Delete 6.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 6)
            return 0;

        switch (ch)
        {
        case 1:
            printf("Patient ID: ");
            scanf("%d", &p[n].id);
            printf("Patient Name: ");
            scanf("%s", p[n].name);
            printf("Age: ");
            scanf("%d", &p[n].age);
            n++;
            break;

        case 2:
            for (i = 0; i < n; i++)
            {
                printf("ID: %d | Name: %s | Age: %d\n", p[i].id, p[i].name, p[i].age);
            }
            break;

        case 3:
            printf("Enter Patient ID to search: ");
            scanf("%d", &key_id);
            found = 0;
            for (i = 0; i < n; i++)
            {
                if (p[i].id == key_id)
                {
                    printf("Found! Name: %s, Age: %d\n", p[i].name, p[i].age);
                    found = 1;
                    break;
                }
            }
            if (!found)
                printf("Not found\n");
            break;

        case 4:
            printf("Enter Patient ID to update: ");
            scanf("%d", &key_id);
            found = 0;
            for (i = 0; i < n; i++)
            {
                if (p[i].id == key_id)
                {
                    printf("New Name: ");
                    scanf("%s", p[i].name);
                    printf("New Age: ");
                    scanf("%d", &p[i].age);
                    found = 1;
                    printf("Updated!\n");
                    break;
                }
            }
            if (!found)
                printf("Not found\n");
            break;

        case 5:
            printf("Enter Patient ID to delete: ");
            scanf("%d", &key_id);
            found = 0;
            for (i = 0; i < n; i++)
            {
                if (p[i].id == key_id)
                {
                    for (j = i; j < n - 1; j++)
                    {
                        p[j] = p[j + 1];
                    }
                    n--;
                    found = 1;
                    printf("Deleted!\n");
                    break;
                }
            }
            if (!found)
                printf("Not found\n");
            break;
        }
    }
    return 0;
}