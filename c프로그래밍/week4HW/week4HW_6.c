#include <stdio.h>

int main(void) {

    int num1, num2, abs;
    printf("Enter two ints: ");
    scanf("%d %d", &num1, &num2);

    abs=num1-num2>0 ? num1-num2:(num1-num2)*(-1);
    printf("|%d - %d| = %d", num1, num2, abs);

    return 0;
}