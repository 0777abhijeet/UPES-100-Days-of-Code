//Q32: Write a program to check if a number is a palindrome.

/*
Sample Test Cases:
Input 1:
121
Output 1:
Palindrome

Input 2:
123
Output 2:
Not palindrome

*/
#include<stdio.h>
int main(){
    int n,reverse=0,digit,original;
    printf("Enter the number = ");
    scanf("%d",&n);
    original = n;
    while(n!=0){
        digit=n%10;
        reverse=reverse*10+digit;
        n=n/10;
    }
    if(original == reverse){
        printf("palindrome");}
    else
    printf("Not a palindrome");
    return 0;
}