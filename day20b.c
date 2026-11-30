//Q40: Write a program to find the 1’s complement of a binary number and print it.

/*
Sample Test Cases:
Input 1:
1010
Output 1:
0101

Input 2:
1111
Output 2:
0000

*/
#include <stdio.h>

int main()
{
    int n, digit, count = 0, reverse = 0, temp;

    printf("Enter a binary number = ");
    scanf("%d", &n);

    temp = n;

    while(temp != 0)
    {
        count++;
        temp = temp / 10;
    }

    while(n != 0)
    {
        digit = n % 10;

        if(digit == 0)
            digit = 1;
        else
            digit = 0;

        reverse = reverse * 10 + digit;
        n = n / 10;
    }

    for(int i = 1; i <= count; i++)
    {
        printf("%d", reverse % 10);
        reverse = reverse / 10;
    }

    return 0;
}