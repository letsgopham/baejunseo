#include <stdio.h>

int main(void) {
    int num1;
    printf("enter int: ");
    scanf("%d", &num1);
    printf("\n");

    int num2 = ~num1 + 1;
    printf("%d", num2);

    return 0;
}