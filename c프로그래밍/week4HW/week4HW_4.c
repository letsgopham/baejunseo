#include <stdio.h>

int main(void) {

    int num1, num2;
    int total=0;

    printf("Enter 2 int: ");
    scanf("%d %d", &num1, &num2);

    for (int i=num1; i<=num2; i++) {
        total += i;
    }
    printf("Total: %d", total);

    return 0;
}