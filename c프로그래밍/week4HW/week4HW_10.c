#include <stdio.h>

int main(void) {

    int i=10;
    printf("(A, Z) = ");

    while (i<90) {
        int j=10;
        while (j<90) {
            if (i/10+i%10==9) {
                printf("(%d, %d) ", i/10, i%10);
                break;
            } 
            else {
                j++;
                break;
            }
        } i++;
    }

    return 0;
}