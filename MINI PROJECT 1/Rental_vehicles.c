#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Structure to hold customer and rental data
struct Customer {
    char name[50];
    char phone[15];
    int vehicleType; // 1 for Car, 2 for Bike
    int days;
    float totalCharges;
};

// Function declarations
void rentVehicle();
void viewRecords();
float calculateCharges(int type, int days);

int main() {
    int choice;

    while (1) {
        printf("\n===== VEHICLE RENTAL MANAGEMENT SYSTEM =====\n");
        printf("1. Rent a Vehicle & Calculate Charges\n");
        printf("2. View Customer Records\n");
        printf("3. Exit\n");
        printf("Enter your choice (1-3): ");
        scanf("%d", &choice);
        getchar(); // Clear the newline character from the buffer

        switch (choice) {
            case 1:
                rentVehicle();
                break;
            case 2:
                viewRecords();
                break;
            case 3:
                printf("\nThank you for using the system. Goodbye!\n");
                exit(0);
            default:
                printf("\nInvalid choice! Please try again.\n");
        }
    }
    return 0;
}

// Function to calculate rental charges based on rates
float calculateCharges(int type, int days) {
    float ratePerDay = 0.0;
    if (type == 1) {
        ratePerDay = 1200.00; // Standard rate for a Car
    } else if (type == 2) {
        ratePerDay = 400.00;  // Standard rate for a Bike
    }
    return ratePerDay * days;
}

// Function to input customer data, calculate bill, and save to file
void rentVehicle() {
    struct Customer c;
    FILE *fp;

    // Open file in append mode so we don't overwrite previous records
    fp = fopen("rentals.txt", "a");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return;
    }

    printf("\n--- Rent a Vehicle ---\n");
    printf("Enter Customer Name: ");
    fgets(c.name, sizeof(c.name), stdin);
    c.name[strcspn(c.name, "\n")] = 0; // Remove the trailing newline character

    printf("Enter Phone Number: ");
    fgets(c.phone, sizeof(c.phone), stdin);
    c.phone[strcspn(c.phone, "\n")] = 0;

    do {
        printf("Select Vehicle Type (1 for Car [Rs. 1200/day], 2 for Bike [Rs. 400/day]): ");
        scanf("%d", &c.vehicleType);
        if (c.vehicleType != 1 && c.vehicleType != 2) {
            printf("Invalid vehicle type. Please select 1 or 2.\n");
        }
    } while (c.vehicleType != 1 && c.vehicleType != 2);

    printf("Enter number of rental days: ");
    scanf("%d", &c.days);

    // Calculate final charges
    c.totalCharges = calculateCharges(c.vehicleType, c.days);

    // Display invoice summary to user
    printf("\n=============================\n");
    printf("       RENTAL RECEIPT        \n");
    printf("=============================\n");
    printf("Customer: %s\n", c.name);
    printf("Phone:    %s\n", c.phone);
    printf("Vehicle:  %s\n", (c.vehicleType == 1) ? "Car" : "Bike");
    printf("Days:     %d\n", c.days);
    printf("-----------------------------\n");
    printf("Total Bill: Rs. %.2f\n", c.totalCharges);
    printf("=============================\n");

    // Write the struct data formatted into the text file
    fprintf(fp, "%s|%s|%d|%d|%.2f\n", c.name, c.phone, c.vehicleType, c.days, c.totalCharges);
    fclose(fp);

    printf("\nRecord saved successfully!\n");
}

// Function to read and display all customer records from the file
void viewRecords() {
    struct Customer c;
    FILE *fp;

    fp = fopen("rentals.txt", "r");
    if (fp == NULL) {
        printf("\nNo rental records found yet. Try renting a vehicle first!\n");
        return;
    }

    printf("\n====================================================================\n");
    printf("%-20s %-15s %-10s %-6s %-12s\n", "Customer Name", "Phone", "Vehicle", "Days", "Total Bill");
    printf("====================================================================\n");

    // Read line-by-line using standard pipe delimiters
    char line[150];
    while (fgets(line, sizeof(line), fp)) {
        // Parse the line back into variables
        char *name = strtok(line, "|");
        char *phone = strtok(NULL, "|");
        char *typeStr = strtok(NULL, "|");
        char *daysStr = strtok(NULL, "|");
        char *billStr = strtok(NULL, "|");

        if (name && phone && typeStr && daysStr && billStr) {
            int type = atoi(typeStr);
            int days = atoi(daysStr);
            float bill = atof(billStr);

            printf("%-20s %-15s %-10s %-6d Rs. %-10.2f\n", 
                   name, phone, (type == 1) ? "Car" : "Bike", days, bill);
        }
    }

    printf("====================================================================\n");
    fclose(fp);
}