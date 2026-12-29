#include <stdio.h>
int main()
{
    float r, area;
    printf("Enter Radius of the Circle: ");
    scanf("%f", &r);
    area= 3.14*r*r;
    printf("Area of the circle is: %.2f", area);
    return 0;
}
