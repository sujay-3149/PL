/* Exp 17, Unit 4: Union with int, float and char sharing memory */
#include <stdio.h>

union Data {
    int i;
    float f;
    char c;
};

int main(void) {
    union Data data;

    printf("Size of union Data = %zu bytes\n", sizeof(data));

    data.i = 65;
    printf("\nAfter data.i = 65:\n");
    printf("data.i = %d\n", data.i);

    data.f = 3.14f;
    printf("\nAfter data.f = 3.14 (data.i is overwritten):\n");
    printf("data.f = %.2f\n", data.f);
    printf("data.i (garbage) = %d\n", data.i);

    data.c = 'A';
    printf("\nAfter data.c = 'A' (data.f is overwritten):\n");
    printf("data.c = %c\n", data.c);
    printf("data.f (garbage) = %f\n", data.f);

    printf("\nAddress of union       : %p\n", (void *)&data);
    printf("Address of data.i      : %p\n", (void *)&data.i);
    printf("Address of data.f      : %p\n", (void *)&data.f);
    printf("Address of data.c      : %p\n", (void *)&data.c);
    return 0;
}

/*
Sample Output (sample input shown after each prompt):
------------------------------------------------------
Size of union Data = 4 bytes

After data.i = 65:
data.i = 65

After data.f = 3.14 (data.i is overwritten):
data.f = 3.14
data.i (garbage) = 1078523331

After data.c = 'A' (data.f is overwritten):
data.c = A
data.f (garbage) = 3.139969

Address of union       : 0x7fff6cd3d1b4
Address of data.i      : 0x7fff6cd3d1b4
Address of data.f      : 0x7fff6cd3d1b4
Address of data.c      : 0x7fff6cd3d1b4

(Note: memory addresses vary on every run.
 Garbage values after overwriting also depend on the system.)
*/
