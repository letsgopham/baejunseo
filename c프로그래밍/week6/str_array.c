#include <stdio.h>

int main(void) {
    char str[50];
    int idx=0;
    scanf("%s", str);
    printf(": %s\n", str);

    while (str[idx]!='\0') {
        printf("%c", str[idx]);
        idx++;
    }
    printf("\n");
    return 0;
} 