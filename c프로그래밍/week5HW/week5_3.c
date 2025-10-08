#include <stdio.h>

int Integer(double num) {
    int integer1 = num;
    return integer1;
}
double Float(double num) {
    int integer1 = num;
    double Float1 = num - integer1;
    return Float1;
}
int main(void) {
    double num;
    printf("Enter float: ");
    scanf("%lf", &num);
    printf("int: %d, float: %f", Integer(num), Float(num));
}