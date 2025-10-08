#include <stdio.h>
int Func(int num1, int num2, int num3);

int main(void) {
    int num1, num2, num3;
    printf("Enter 3 int: ");
    scanf("%d %d %d", &num1, &num2, &num3);
    Func(num1, num2, num3);
    return 0;
}

int Func(int num1, int num2, int num3) {
    if (num1>num2 && num1>num3) {
        printf("Most big num: %d\n", num1);
        if (num2>num3)
            printf("Most small num: %d\n", num3);
        else
            printf("Most small num: %d\n", num2);
    }
    else if (num2>num1 && num2>num3) {
        printf("Most big num: %d\n", num2);
        if (num1>num3)
            printf("Most small num: %d\n", num3);
        else
            printf("Most small num: %d\n", num1);
    }
    else {
        printf("Most big num: %d\n", num3);
        if (num2>num1)
            printf("Most small num: %d\n", num1);
        else
            printf("Most small num: %d\n", num2);
    }
    return 0;
}