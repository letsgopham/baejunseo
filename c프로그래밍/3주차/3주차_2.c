#include <stdio.h>

int main(void) {

    char ch1='A', ch2=65;
    int ch3='Z', ch4=90;

    printf("%c %d %d\n", ch1, ch1, sizeof(ch1));
    printf("%c %d %d\n", ch2, ch2, sizeof(ch2));
    printf("%c %d %d\n", ch3, ch3, sizeof(ch3));
    printf("%c %d %d\n", ch4, ch4, sizeof(ch4));

    return 0;
}