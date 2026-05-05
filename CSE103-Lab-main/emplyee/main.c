#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Employee {
    int empIdNo;
    char fullName[50];
    float salary;
};

int main() {
    FILE *file;
    int numRecords;

    // Prompt the user for the number of records to be stored
    printf("Enter the number of records to be stored: ");
    scanf("%d", &numRecords);

    // Allocate memory for the required number of records
    struct Employee *employees = (struct Employee *)malloc(numRecords * sizeof(struct Employee));

    // Open a .txt file in append mode
    file = fopen("C:\\employee_records.txt", "a");

    if (file == NULL) {
        printf("Error opening the file.\n");
        return 1;
    }

    // Input employee information and store it in the file
    for (int i = 0; i < numRecords; i++) {
        printf("Enter employee #%d details:\n", i + 1);
        printf("Employee ID: ");
        scanf("%d", &(employees[i].empIdNo));
        printf("Full Name: ");
        scanf(" %[^\n]", employees[i].fullName); // Read the full name with spaces
        printf("Salary: ");
        scanf("%f", &(employees[i].salary));

        // Write employee information to the file
        fprintf(file, "Employee ID: %d, Full Name: %s, Salary: %.2f\n",
            employees[i].empIdNo, employees[i].fullName, employees[i].salary);
    }

    // Close the file
    fclose(file);

    // Prompt the user for additional input
    int additionalRecords;
    printf("Enter the number of additional records to be stored: ");
    scanf("%d", &additionalRecords);

    // Re-allocate memory for additional records
    employees = (struct Employee *)realloc(employees, (numRecords + additionalRecords) * sizeof(struct Employee));

    // Open the file in append mode again to add more records
    file = fopen("C:\\employee_records.txt", "a");

    if (file == NULL) {
        printf("Error opening the file.\n");
        return 1;
    }

    // Input and append additional employee information to the file
    for (int i = numRecords; i < numRecords + additionalRecords; i++) {
        printf("Enter additional employee #%d details:\n", i - numRecords + 1);
        printf("Employee ID: ");
        scanf("%d", &(employees[i].empIdNo));
        printf("Full Name: ");
        scanf(" %[^\n]", employees[i].fullName); // Read the full name with spaces
        printf("Salary: ");
        scanf("%f", &(employees[i].salary));

        // Write additional employee information to the file
        fprintf(file, "Employee ID: %d, Full Name: %s, Salary: %.2f\n",
            employees[i].empIdNo, employees[i].fullName, employees[i].salary);
    }

    // Close the file
    fclose(file);

    // Free the dynamically allocated memory
    free(employees);

    return 0;
}
