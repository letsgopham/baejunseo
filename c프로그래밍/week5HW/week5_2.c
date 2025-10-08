#include <stdio.h>

int IsDigit(char n) {
    if (n>='0' && n<='9') {
        printf("%c is number.\n", n);
        return 1;
    }
    else {
        printf("%c is not number.\n", n);
        return 0;
    }
}
int main(void) {
    char n;
    printf("Enter: ");
    scanf("%c", &n);
    printf("%d",IsDigit(n));
}