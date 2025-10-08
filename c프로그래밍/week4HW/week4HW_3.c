#include <stdio.h>

int main(void) {

    int total = 0;
    int i=1;

    do { if (i%2==0) {
        total += i;
    }
    i++;
    } while(i<=100);
    
    printf("Total: %d", total);
    
    return 0;
}