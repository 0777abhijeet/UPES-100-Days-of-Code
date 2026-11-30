//Q63: Merge two arrays.

/*
Sample Test Cases:
Input 1:
3
1 2 3
2
4 5
Output 1:
1 2 3 4 5

*/
#include <stdio.h>

int main()
{
    int n, m, i, arr1[100], arr2[100], arr3[200];

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr1[i]);
    }

    scanf("%d", &m);

    for(i = 0; i < m; i++)
    {
        scanf("%d", &arr2[i]);
    }

    for(i = 0; i < n; i++)
    {
        arr3[i] = arr1[i];
    }

    for(i = 0; i < m; i++)
    {
        arr3[n + i] = arr2[i];
    }

    for(i = 0; i < n + m; i++)
    {
        printf("%d ", arr3[i]);
    }

    return 0;
}