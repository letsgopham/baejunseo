#include <stdio.h>

int main(void) {
    int num;
    printf("enter int: ");
    scanf("%d", &num);
    printf("%d x 10 = %d", num, num*10);

    return 0;
}