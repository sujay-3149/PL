/* Exp 24, Unit 5: Store student details in a file and read them back */
#include <stdio.h>

int main(void) {
    FILE *fp;
    int rollNo;
    char name[50];
    float marks;

    printf("Enter Roll No: ");
    scanf("%d", &rollNo);
    printf("Enter Name: ");
    scanf("%49s", name);
    printf("Enter Marks: ");
    scanf("%f", &marks);

    fp = fopen("student.txt", "w");
    if (fp == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }
    fprintf(fp, "%d %s %.2f\n", rollNo, name, marks);
    fclose(fp);
    printf("\nStudent details saved to student.txt\n");

    fp = fopen("student.txt", "r");
    if (fp == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }
    if (fscanf(fp, "%d %49s %f", &rollNo, name, &marks) != 3) {
        printf("Error reading data from file!\n");
        fclose(fp);
        return 1;
    }
    fclose(fp);

    printf("\n--- Data Read From File ---\n");
    printf("Roll No : %d\n", rollNo);
    printf("Name    : %s\n", name);
    printf("Marks   : %.2f\n", marks);
    return 0;
}

/*
Sample Output (sample input shown after each prompt):
------------------------------------------------------
Enter Roll No: 105
Enter Name: Kavya
Enter Marks: 88.5

Student details saved to student.txt

--- Data Read From File ---
Roll No : 105
Name    : Kavya
Marks   : 88.50
*/
