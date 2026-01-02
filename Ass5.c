#include <stdio.h>

int main() {
    int a;
    float b;
    char c;

    printf("Enter integer value: ");
    scanf("%d", &a);

    printf("Enter float value: ");
    scanf("%f", &b);

    printf("Enter character: ");
    scanf(" %c", &c);

    printf("Integer = %d\n", a);
    printf("Float = %.2f\n", b);
    printf("Character = %c", c);

    return 0;
}
