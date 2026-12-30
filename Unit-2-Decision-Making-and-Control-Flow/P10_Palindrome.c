#include <stdio.h>
int main()
{
    int n, original_no, rem, reversed = 0;
    printf("Enter an integer: ");
    scanf("%d", &n);
    original_no = n;
    while (n != 0)
    {
        rem = n % 10;
        reversed = reversed * 10 + rem;
        n /= 10;
    }
    if (original_no == reversed)
        printf("%d is a palindrome.\n", original_no);
    else
        printf("%d is not a palindrome.\n", original_no);
    return 0;
}