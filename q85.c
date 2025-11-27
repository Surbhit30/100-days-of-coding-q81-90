//Reverse a string.
#include<stdio.h>
#include<string.h>
int main()
{
    printf("Enter the String ");
    char s[30];
    scanf("%s",s);
    char s2[30];
    int y=0;
    for(int x=strlen(s)-1;x>=0;x--)
    {
        s2[y++]=s[x];
    }
    printf("%s",s2);
    return 0;
}