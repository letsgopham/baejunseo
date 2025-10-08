#include <stdio.h>

int main(void) {
    int arr1[5]={1, 2, 3, 4, 5};
    int arr2[]={1, 2, 3, 4, 5, 6, 7};
    int arr3[5]={1, 2};
    int ar1Len, ar2Len, ar3Len, i;

    printf("arr1 size: %d\n",sizeof(arr1));
    printf("arr2 size: %d\n", sizeof(arr2));
    printf("arr3 size: %d\n", sizeof(arr3));
}