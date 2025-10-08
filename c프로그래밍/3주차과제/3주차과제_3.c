#include <stdio.h>

int main(void) {

    int num;

    printf("enter second: ");
    scanf("%d", &num);

    int hour = num/3600;
    int min = (num%3600)/60;
    int sec = num%60;

    printf("%dh %dm %ds", hour, min, sec);

    return 0;
}