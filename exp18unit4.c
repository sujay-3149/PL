/* Exp 18, Unit 4: N employees using an array of structures */
#include <stdio.h>

#define MAX 50

struct Employee {
    int empId;
    char name[50];
    float salary;
};

int main(void) {
    struct Employee emp[MAX];
    int n, i;

    printf("Enter number of employees (max %d): ", MAX);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX) {
        printf("Invalid number of employees.\n");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("\nEnter details of employee %d:\n", i + 1);
        printf("Employee ID: ");
        scanf("%d", &emp[i].empId);
        printf("Name: ");
        scanf("%49s", emp[i].name);
        printf("Salary: ");
        scanf("%f", &emp[i].salary);
    }

    printf("\n--- Employee Details ---\n");
    for (i = 0; i < n; i++) {
        printf("\nEmployee %d:\n", i + 1);
        printf("ID     : %d\n", emp[i].empId);
        printf("Name   : %s\n", emp[i].name);
        printf("Salary : %.2f\n", emp[i].salary);
    }
    return 0;
}

/*
Sample Output (sample input shown after each prompt):
------------------------------------------------------
Enter number of employees (max 50): 2

Enter details of employee 1:
Employee ID: 1
Name: Amit
Salary: 45000

Enter details of employee 2:
Employee ID: 2
Name: Sneha
Salary: 52000

--- Employee Details ---

Employee 1:
ID     : 1
Name   : Amit
Salary : 45000.00

Employee 2:
ID     : 2
Name   : Sneha
Salary : 52000.00
*/
