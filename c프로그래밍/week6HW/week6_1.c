#include <stdio.h>

int main(void) {
    int arr[5];
    int total=0;
    int max, min;

    printf("Enter 5 int: ");
    for(int i=0; i<5; i++) { 
        scanf("%d", &arr[i]);
        total+=arr[i];
    max = min = arr[0];
    }
    for(int i=0; i<5; i++) {
        if (arr[i]>max)
           max = arr[i];
        if (arr[i]<min)
            min = arr[i];
    }
    printf("Most big number: %d\n", max);
    printf("Most small number: %d\n", min);
    printf("Total: %d", total);
    return 0;
}