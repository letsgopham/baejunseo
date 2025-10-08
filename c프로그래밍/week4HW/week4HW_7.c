#include <stdio.h>

int main(void) {

    int num1, num2, num3, total;
    char score;

    printf("enter score: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    total=(num1+num2+num3)/3;

    switch (total/10)
    {
    case 9:
        score='A';
        printf("your score is \"%c\"!\n", score);
        break;
    case 8:
        score='B';
        printf("your score is \"%c\"!\n", score);
        break;
    case 7:
        score='C';
        printf("your score is \"%c\"!\n", score);
        break;
    case 6:
    case 5:
        score='D';
        printf("your score is \"%c\"!\n", score);
        break;
    default:
        score='F';
        printf("your score is \"%c\"!\n", score);
        break;
    }

    return 0;
}