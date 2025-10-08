#include <stdio.h>

int main(void) {
    int num1, num2, num3;
    printf("enter int: ");
    scanf("%d %d %d", &num1, &num2, &num3);
    printf("(%d+%d)*(%d-%d)*(%d %% %d) = %d", num1, num2, num2, num3, num3, num1,(num1+num2)*(num2-num3)*(num3%num1));

    return 0;
}
