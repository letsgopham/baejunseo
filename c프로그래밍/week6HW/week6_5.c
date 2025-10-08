#include <stdio.h>

int main(void) {
    char str1[50];
    char str2[50];
    int idx=0;
    int len=0;

    printf("Enter str: ");
    scanf("%s", str1);

    while (str1[idx]!='\0') {
        if (str1[idx]>=97) {
            str2[idx]=str1[idx]-32;
        }
        else
            str2[idx]=str1[idx]+32;
        idx++;
        len+=1;
    }
    str2[len]='\0';
    printf("%s", str2);
}