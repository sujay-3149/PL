/* Exp 21, Unit 5: Pointer to an int, value and address via variable and pointer */
#include <stdio.h>

int main(void) {
    int num;
    int *ptr;

    printf("Enter an integer value: ");
    scanf("%d", &num);

    ptr = &num;

    printf("\n--- Using the variable ---\n");
    printf("Value of num   = %d\n", num);
    printf("Address of num = %p\n", (void *)&num);

    printf("\n--- Using the pointer ---\n");
    printf("Value via *ptr        = %d\n", *ptr);
    printf("Address stored in ptr = %p\n", (void *)ptr);
    return 0;
}

/*
Sample Output (sample input shown after each prompt):
------------------------------------------------------
Enter an integer value: 25

--- Using the variable ---
Value of num   = 25
Address of num = 0x7ffc7c3994fc

--- Using the pointer ---
Value via *ptr        = 25
Address stored in ptr = 0x7ffc7c3994fc

(Note: memory addresses vary on every run.
)
*/
