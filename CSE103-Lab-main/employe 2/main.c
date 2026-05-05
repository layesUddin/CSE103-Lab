#include <stdio.h>


struct Employee {
    int empIdNo;
    char Name[50];
    float Salary;
    int yearsOfExperience;
};

int main() {
    struct Employee employees[10];
    FILE *file;


    file = fopen("C:\\employee_info.txt", "w");

    if (file == NULL) {
        printf("Unable to open the file.\n");
        return 1;
    }

    printf("Enter information for 10 employees:\n");

    for (int i = 0; i < 10; i++) {
        printf("Employee %d:\n", i + 1);
        employees[i].empIdNo = i + 1; //
        printf("Name: ");
        scanf("%s", employees[i].Name);
        printf("Salary: ");
        scanf("%f", &employees[i].Salary);
        printf("Years of Experience: ");
        scanf("%d", &employees[i].yearsOfExperience);


        fprintf(file, "Employee ID: %d\n", employees[i].empIdNo);
        fprintf(file, "Name: %s\n", employees[i].Name);
        fprintf(file, "Salary: %.2f\n", employees[i].Salary);
        fprintf(file, "Years of Experience: %d\n", employees[i].yearsOfExperience);
        fprintf(file, "\n");
    }


    fclose(file);

    printf("Employee information has been saved to 'employee_info.txt'.\n");

    return 0;
}
