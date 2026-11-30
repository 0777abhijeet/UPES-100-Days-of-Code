//Q41: Write a program to swap the first and last digit of a number.

/*
Sample Test Cases:
Input 1:
1234
Output 1:
4231

Input 2:
1001
Output 2:
1001

*/
#include <stdio.h>

int main()
{
    int n, temp, count = 0, first, last, middle, divisor, result;

    printf("Enter a number = ");
    scanf("%d", &n);

    temp = n;

    while(temp != 0)
    {
        count++;
        temp = temp / 10;
    }

    divisor = 1;

    for(int i = 1; i < count; i++)
    {
        divisor = divisor * 10;
    }

    first = n / divisor;
    last = n % 10;
    middle = (n % divisor) / 10;

    result = last * divisor + middle * 10 + first;

    printf("%d", result);

    return 0;
}