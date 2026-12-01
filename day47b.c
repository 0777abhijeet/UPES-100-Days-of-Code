//Q94: Find the longest word in a sentence.

/*
Sample Test Cases:
Input 1:
I love programming
Output 1:
programming

*/
#include <stdio.h>
#include <string.h>

int main()
{
    char str[200], word[100], longest[100];
    int i, j, max = 0;

    printf("Enter a sentence: ");
    scanf("%[^\n]", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        j = 0;

        while(str[i] != ' ' && str[i] != '\0')
        {
            word[j] = str[i];
            j++;
            i++;
        }

        word[j] = '\0';

        if(j > max)
        {
            max = j;
            strcpy(longest, word);
        }
    }

    printf("%s", longest);

    return 0;
}