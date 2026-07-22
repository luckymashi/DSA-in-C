#include <stdio.h>
#include <string.h>
#include <conio.h>
struct Product
{
    int id;
    char name[30];
    int price;
    int qty;
};

int main()
{
    struct Product p[100], temp;
    int n = 0, ch, i, j, key_id, found, total_val;

    while (1)
    {
        printf("\n1.Add 2.Search 3.Update 4.Sort by Price 5.Total Value 6.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 6)
            return 0;

        switch (ch)
        {
        case 1:
            printf("ID: ");
            scanf("%d", &p[n].id);
            printf("Name: ");
            scanf("%s", p[n].name);
            printf("Price: ");
            scanf("%d", &p[n].price);
            printf("Qty: ");
            scanf("%d", &p[n].qty);
            n++;
            break;

        case 2:
            printf("Enter Product ID to search: ");
            scanf("%d", &key_id);
            found = 0;
            for (i = 0; i < n; i++)
            {
                if (p[i].id == key_id)
                {
                    printf("Found! Name: %s | Price: %d | Qty: %d\n", p[i].name, p[i].price, p[i].qty);
                    found = 1;
                    break;
                }
            }
            if (!found)
                printf("Not found\n");
            break;

        case 3:
            printf("Enter Product ID to update: ");
            scanf("%d", &key_id);
            found = 0;
            for (i = 0; i < n; i++)
            {
                if (p[i].id == key_id)
                {
                    printf("New Name: ");
                    scanf("%s", p[i].name);
                    printf("New Price: ");
                    scanf("%d", &p[i].price);
                    printf("New Qty: ");
                    scanf("%d", &p[i].qty);
                    found = 1;
                    printf("Updated!\n");
                    break;
                }
            }
            if (!found)
                printf("Not found\n");
            break;

        case 4:
            // Price ke basis par simple sorting
            for (i = 0; i < n - 1; i++)
            {
                for (j = 0; j < n - i - 1; j++)
                {
                    if (p[j].price > p[j + 1].price)
                    {
                        temp = p[j];
                        p[j] = p[j + 1];
                        p[j + 1] = temp;
                    }
                }
            }
            printf("Sorted by price! Records now:\n");
            for (i = 0; i < n; i++)
            {
                printf("ID: %d | %s | Rs.%d | Qty: %d\n", p[i].id, p[i].name, p[i].price, p[i].qty);
            }
            break;

        case 5:
            total_val = 0;
            for (i = 0; i < n; i++)
            {
                total_val += (p[i].price * p[i].qty); // Price * Quantity
            }
            printf("Total Inventory Value: Rs. %d\n", total_val);
            break;
        }
    }
    return 0;
}