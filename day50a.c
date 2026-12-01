//Q99: Change the date format from dd/04/yyyy to dd-Apr-yyyy.

/*
Sample Test Cases:
Input 1:
15/04/2025
Output 1:
15-Apr-2025

*/
#include <stdio.h>

int main()
{
    char date[20];
    char month[4];

    printf("Enter date: ");
    scanf("%s", date);

    if(date[3] == '0' && date[4] == '4')
        sprintf(month, "Apr");

    printf("%c%c-%s-%s", date[0], date[1], month, &date[6]);

    return 0;
}