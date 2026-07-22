#include <stdio.h>
#include <conio.h>
#include <stdlib.h> // malloc aur free functions ke liye compulsory hai

// Function to take inputs for student marks dynamically
void input_marks(int *marks, int n)
{
    int i;
    for (i = 0; i < n; i++)
    {
        printf("Enter marks for student %d: ", i + 1);
        scanf("%d", &marks[i]);
    }
}

// Function to display dynamically stored marks
void display_marks(int *marks, int n)
{
    int i;
    printf("\n--- Displaying Student Marks ---\n");
    for (i = 0; i < n; i++)
    {
        printf("Student %d: %d\n", i + 1, marks[i]);
    }
}

// Function to calculate and print total, average, max, and min statistics
void calculate_statistics(int *marks, int n)
{
    int i, tot = 0, max, min;
    float avg;

    max = marks[0];
    min = marks[0];

    for (i = 0; i < n; i++)
    {
        tot += marks[i];
        if (marks[i] > max)
            max = marks[i];
        if (marks[i] < min)
            min = marks[i];
    }
    avg = (float)tot / n;

    printf("\n--- Array Statistics Summary ---\n");
    printf("Total Marks: %d\n", tot);
    printf("Average Marks: %.2f\n", avg);
    printf("Highest Marks: %d\n", max);
    printf("Lowest Marks: %d\n", min);
}

int main()
{
    int *marks = NULL;
    int n;

    printf("Enter the number of students: ");
    scanf("%d", &n);

    // 1. Dynamic memory allocation using malloc()
    marks = (int *)malloc(n * sizeof(int));

    // Safety check agar system memory allocate na kar paye
    if (marks == NULL)
    {
        printf("Memory allocation failed! Exiting...\n");
        return 1;
    }

    // 2. Calling functional modules
    input_marks(marks, n);
    display_marks(marks, n);
    calculate_statistics(marks, n);

    // 3. Releasing allocated memory using free()
    free(marks);
    marks = NULL; // Dangling pointer clear kiya

    printf("\nMemory successfully released using free().\n");

    return 0;
}