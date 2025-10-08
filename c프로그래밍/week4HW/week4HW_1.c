#include <stdio.h>

int main(void) {
    
    int input;

    printf("Enter int: ");
    scanf("%d", &input);

    for (int i=0; i<input; i++) {
        printf("Hello world!\n");
    }

    return 0;
}