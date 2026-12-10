/* Exp 23, Unit 5: Swap two variables using call by reference */
#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(void) {
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    printf("\nBefore swapping: x = %d, y = %d\n", x, y);
    swap(&x, &y);
    printf("After swapping : x = %d, y = %d\n", x, y);
    return 0;
}

/*
Sample Output (sample input shown after each prompt):
------------------------------------------------------
Enter two numbers: 15 30

Before swapping: x = 15, y = 30
After swapping : x = 30, y = 15
*/
