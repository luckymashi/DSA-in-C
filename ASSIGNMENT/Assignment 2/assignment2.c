#include <stdio.h>

int main()
{
    char str[100];
    int ch, i, len, v, d;

    while (1)
    {
        printf("\n1.Length 2.Count Vowels/Digits 3.Exit\nChoice: ");
        scanf("%d", &ch);
        if (ch == 3)
            return 0;

        printf("Enter string: ");
        scanf("%s", str);

        // Simple length calculate loop
        len = 0;
        while (str[len] != '\0')
        {
            len++;
        }

        switch (ch)
        {
        case 1:
            printf("Length: %d\n", len);
            break;

        case 2:
            v = 0;
            d = 0;
            for (i = 0; i < len; i++)
            {
                if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u')
                    v++;
                if (str[i] >= '0' && str[i] <= '9')
                    d++;
            }
            printf("Vowels: %d\nDigits: %d\n", v, d);
            break;
        }
    }
    return 0;
}