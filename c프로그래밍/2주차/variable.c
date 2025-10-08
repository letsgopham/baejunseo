#include <stdio.h>

int main(void) {
    int a;
    int b;
    int result;

    printf("정수 one: ");
    scanf("%d", &a);
    printf("정수 two: ");
    scanf("%d", &b);

    result = a+b;
    printf("%d + %d = %d", a, b, result);
    
    return 0;
}