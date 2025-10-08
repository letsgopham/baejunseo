#include <stdio.h>

int main(void) {
    int num1, num2;
    printf("enter int: ");
    scanf("%d %d", &num1, &num2);
    printf("%d x %d = %d", num1, num2, num1*num2);
    printf("%d + %d = %d", num1, num2, num1+num2);

    return 0;
}
