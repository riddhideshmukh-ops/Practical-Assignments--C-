#include <stdio.h>

int main() {
    int a, b, temp;
    int *p, *q;

    // Taking input from user
    printf("Enter two numbers:\n");
    scanf("%d %d", &a, &b);

    // ----------------------------
    // Swapping using variables
    // ----------------------------
    temp = a;
    a = b;
    b = temp;

    printf("\nAfter swapping using variables:\n");
    printf("a = %d  b = %d\n", a, b);

    // ----------------------------
    // Swapping using pointers
    // ----------------------------
    p = &a;
    q = &b;

    temp = *p;
    *p = *q;
    *q = temp;

    printf("\nAfter swapping using pointers:\n");
    printf("a = %d  b = %d\n", a, b);

    return 0;
}
