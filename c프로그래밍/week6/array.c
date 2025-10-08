#include <stdio.h>

int main(void) {
    int arr[5];
    int sum=0, i;

    for (int j=0; j<5; j++) {
        arr[j]=(j+1)*10;
    }
    for (i=0; i<5; i++) {
        sum += arr[i];
    }

    printf("배열요소에 저장된 값의 합: %d\n", sum);
    return 0;
}