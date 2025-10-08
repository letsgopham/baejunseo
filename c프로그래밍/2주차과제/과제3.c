#include <stdio.h>

int main(void) {
    int num1, num2, num3;
    printf("enter int: ");
    scanf("%d %d %d", &num1, &num2, &num3);
    printf("%d x %d x %d = %d", num1, num2, num3,num1*num2*num3);

    return 0;
}
