#include <stdio.h>
int main()
{
    int n, i, sum = 0;
    printf("Enter a number: ");
    scanf("%d", &n);
    i=1;
    do
    {
        sum += i;
        i++;
    }
    while(i <= n);
    printf("Sum= %d\n",sum);
    return 0;
}