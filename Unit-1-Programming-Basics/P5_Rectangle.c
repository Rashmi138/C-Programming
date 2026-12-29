#include <stdio.h>
int main()
{
    float l, b, a;
    printf("Enter length: ");
    scanf("%f", &l);
    printf("Enter breadth: ");
    scanf("%f", &b);
    a = l * b;
    printf("Area of rectangle is: %.2f", a);
    return 0;
}
