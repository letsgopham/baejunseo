#include <stdio.h>

int main(void) {

    char str;
    printf("enter alphabet: ");
    scanf("%s", &str);

    printf("%c --> %d", str, str);
    return 0;
}