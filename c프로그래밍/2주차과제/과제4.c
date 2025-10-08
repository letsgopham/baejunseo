#include <stdio.h>

int main(void) {
    int num;
    printf("enter int: ");
    scanf("%d", &num);
    printf("%d^3 = %d", num, num*num*num);

    return 0;
}
