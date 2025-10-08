#include <stdio.h>

int main(void) {
    int num1 = 3;
    int num2 = 3<<3;
    int num3 = num2>>2;

    printf(" %d * %d / %d = %d", num1, num2/3, num3*2/3, num3);
    return 0;
}