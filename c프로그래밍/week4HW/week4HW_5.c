#include <stdio.h>

int main(void) {

    while (1) {
        int input;
        int total1=0;
        int total2=1;
        int one, two, three;
        
        printf("Selct menu 1 2 3(0 to quit): ");
        scanf("%d", &input);

        if (input==1) {
            printf("Enter int: ");
            scanf("%d", &one);
            if (one%2 == 0) {
                printf("%d는 짝수입니다.\n", one);
            }
            else {
                printf("%d는 홀수입니다.\n", one);
            }
        }
        else if (input==2) {
            printf("Enter int: ");
            scanf("%d", &two);
            for (int i=1; i<=two; i++) {
                total1+=i;
            }
            printf("1~%d까지의 합계는 %d입니다.\n", two, total1);
        }
        else if (input==3) {
            printf("Enter int: ");
            scanf("%d", &three);
            for (int i=1; i<=three; i++) {
                total2*=i;
            }
            printf("%d! 는 %d입니다.\n", three, total2);
        }
        else {
            printf("종료");
            break; 
        }
    }

    return 0;
}