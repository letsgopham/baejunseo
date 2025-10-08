#include <stdio.h>

int main(void) {
    char str1[10];
    char str2[10];
    int idx=0;
    int len=0;

    printf("Enter eng word: ");
    scanf("%s", str1);
    while(str1[idx]!='\0') {
        len+=1;
        idx++;
    }
    printf("%d\n", len);
    for (int i=0; i<len; i++) {
        str2[len-1-i]=str1[i];
    }
    str2[len]='\0';
    printf("%s", str2);
} 