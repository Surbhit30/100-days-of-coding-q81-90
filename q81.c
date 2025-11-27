//Count characters in a string without using built-in length functions.
#include<stdio.h>
#include<string.h>
int main()
{
    printf("Enter the String ");
    char s[20];
    scanf("%s",s);
    int c=0;
    for(int x=0;x<strlen(s);x++)
    {
        c++;
    }
    printf("%d",c);
    return 0;
}