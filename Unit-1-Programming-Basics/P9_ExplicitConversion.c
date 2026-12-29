#include <stdio.h>
int main()
{
    int total=17, count=5;
    float average;
    average= total/count;
    printf("Without type casting, average = %.2f\n", average);
    average= (float)total/count;
    printf("With type casting, average = %.2f\n", average);
    return 0;
}
