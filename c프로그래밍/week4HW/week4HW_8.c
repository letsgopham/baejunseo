#include <stdio.h>

int main(void) {

    int i=1;
    
    while (i<10) {
        if (i%2==0) {
            i++;
            continue;
        }
        int j=1;
        while (j<=i) {
            printf("%d x %d = %d\n", i, j, i*j);
            j++;
        } i++;
    }
    return 0;
}