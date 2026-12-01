//Q98: Print initials of a name with the surname displayed in full.

/*
Sample Test Cases:
Input 1:
John David Doe
Output 1:
J.D. Doe

*/
#include <stdio.h>

int main()
{
    char str[100];
    int i, lastSpace = 0;

    printf("Enter your name: ");
    scanf("%[^\n]", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == ' ')
        {
            printf("%c.", str[lastSpace]);
            lastSpace = i + 1;
        }
    }

    printf("%s", &str[lastSpace]);

    return 0;
}