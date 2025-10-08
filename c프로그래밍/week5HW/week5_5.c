#include <stdio.h>

int square(int n);

int main(void) {
    int n;
    printf("enter int: ");
    scanf("%d", &n);
    printf("2의 %d승은 %d입니다.", n, square(n));

    return 0;
}
int square(int n) {
    if (n==0)
        return 1;
    else if (n==1)
        return 2;
    return 2*square(n-1);
}