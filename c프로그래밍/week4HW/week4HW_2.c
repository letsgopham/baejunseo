#include <stdio.h>

int main(void) {

    int num=0, total=0;
    do {
        printf("Enter int(0 to quit): ");
        scanf("%d", &num);
        total += num;
    } while(num!=0);
    printf("Total: %d \n", total);

    return 0;
}