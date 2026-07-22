#include <stdio.h>
#include <string.h>

// Student structure definition
struct Student
{
    int roll;
    char name[30];
    int marks;
};

// Global variables declaration for student count and array
struct Student s[100];
int n = 0;

// Function to add a student record
void add_student()
{
    printf("Enter roll: ");
    scanf("%d", &s[n].roll);
    printf("Enter name: ");
    scanf("%s", s[n].name);
    printf("Enter marks: ");
    scanf("%d", &s[n].marks);
    n++;
    printf("Student added successfully!\n");
}

// Function to display all student records
void display_students()
{
    int i;
    if (n == 0)
    {
        printf("No records found!\n");
        return;
    }
    printf("\n--- Student Records ---\n");
    for (i = 0; i < n; i++)
    {
        printf("Roll: %d | Name: %s | Marks: %d\n", s[i].roll, s[i].name, s[i].marks);
    }
}

// Function to search a student by roll number
void search_student()
{
    int i, key_roll, found = 0;
    printf("Enter Roll to search: ");
    scanf("%d", &key_roll);

    for (i = 0; i < n; i++)
    {
        if (s[i].roll == key_roll)
        {
            printf("Found! Name: %s, Marks: %d\n", s[i].name, s[i].marks);
            found = 1;
            break;
        }
    }
    if (!found)
        printf("Student not found!\n");
}

// Function to update a student's information
void update_student()
{
    int i, key_roll, found = 0;
    printf("Enter Roll to update: ");
    scanf("%d", &key_roll);

    for (i = 0; i < n; i++)
    {
        if (s[i].roll == key_roll)
        {
            printf("Enter new name: ");
            scanf("%s", s[i].name);
            printf("Enter new marks: ");
            scanf("%d", &s[i].marks);
            printf("Record updated successfully!\n");
            found = 1;
            break;
        }
    }
    if (!found)
        printf("Student not found!\n");
}

// Function to delete a student record
void delete_student()
{
    int i, j, key_roll, found = 0;
    printf("Enter Roll to delete: ");
    scanf("%d", &key_roll);

    for (i = 0; i < n; i++)
    {
        if (s[i].roll == key_roll)
        {
            // Shifting elements left to delete the record
            for (j = i; j < n - 1; j++)
            {
                s[j] = s[j + 1];
            }
            n--;
            found = 1;
            printf("Record deleted successfully!\n");
            break;
        }
    }
    if (!found)
        printf("Student not found!\n");
}

int main()
{
    char ch;

    while (1)
    {
        // Space before %c handles buffer issues automatically
        printf("\n1.Add 2.Display 3.Search 4.Update 5.Delete 6.Exit\nChoice: ");
        scanf(" %c", &ch);

        if (ch == '6')
        {
            printf("Exiting program...\n");
            return 0;
        }

        switch (ch)
        {
        case '1':
            add_student();
            break;

        case '2':
            display_students();
            break;

        case '3':
            search_student();
            break;

        case '4':
            update_student();
            break;

        case '5':
            delete_student();
            break;

        default:
            printf("Wrong choice! Please enter a number between 1 and 6.\n");
        }
    }
    return 0;
}