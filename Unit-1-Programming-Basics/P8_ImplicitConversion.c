#include <stdio.h>
int main()
{
    int total=10;
    float avg;
    avg=total/3;
    printf("Average using integer division: %.2f\n", avg);
    avg=total/3.0;
    printf("Average using float division: %.2f\n", avg);
    return 0;
}
