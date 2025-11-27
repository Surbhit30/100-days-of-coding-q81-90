//Print each character of a string on a new line.
#include<stdio.h>
#include<string.h>
int main()
{
    printf("Enter the String ");
    char s[30];
    scanf("%s",s);
    for(int x=0;x<strlen(s);x++)
    {
        printf("%c\n",s[x]);
    }
    return 0;
}