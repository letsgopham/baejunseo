#include <stdio.h>

int func1(int num);

int main(void) {
    int num;
    scanf("%d", &num);
    for (int i=0; i<num; i++) {
        printf("%d ", func1(i));
    }
    return 0;
}
int func1(int num) {
    if (num==0)
        return 0;
    else if (num==1)
        return 1;
    else {
        return func1(num-1) + func1(num-2);
    }
}