//Q33: Write a program to check if a number is an Armstrong number.

/*
Sample Test Cases:
Input 1:
153
Output 1:
Armstrong

Input 2:
123
Output 2:
Not Armstrong

*/
#include <stdio.h>

int main()
{
    int n, original, digit, count = 0, sum = 0;
    int temp, power;

    printf("Enter a number = ");
    scanf("%d", &n);

    original = n;
    temp = n;

    // Count digits
    while(temp != 0)
    {
        count++;
        temp = temp / 10;
    }

    if(n == 0)
        count = 1;

    temp = n;

    // Calculate Armstrong sum
    while(temp != 0)
    {
        digit = temp % 10;
        power = 1;

        for(int i = 1; i <= count; i++)
        {
            power = power * digit;
        }

        sum = sum + power;
        temp = temp / 10;
    }

    if(sum == original)
        printf("Armstrong");
    else
        printf("Not Armstrong");

    return 0;
}