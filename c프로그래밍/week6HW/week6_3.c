#include <stdio.h>

int main(void) {
    char str[30];
    int idx=0;
    int len=0;

    printf("Enter eng word: ");
    scanf("%s", str);
    while(str[idx]!='\0') {
        len+=1;
        idx++;
    }
    printf("%d", len);

    return 0;
}