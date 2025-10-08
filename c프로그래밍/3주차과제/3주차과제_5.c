#include <stdio.h>

int main(void) {

    int xpos1, ypos1, xpos2, ypos2, h, s;;
    
    printf("좌 상단 x, y 값: ");
    scanf("%d %d", &xpos1, &ypos1);
    printf("\n");

    printf("우 상단 x, y 값: ");
    scanf("%d %d", &xpos2, &ypos2);
    printf("\n");

    h = xpos2 - xpos1;
    s = ypos2 - ypos1;

    printf("두 점이 이루는 직사각형의 넓이는 %d입니다.", h*s);

    return 0;
}