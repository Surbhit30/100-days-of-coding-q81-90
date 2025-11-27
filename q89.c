//Count frequency of a given character in a string.
#include<stdio.h>
#include<string.h>
int main()
{
    printf("Enter the String ");
    char s[30];
    scanf("%s",s);
    printf("Enter the character ");
    char c;
    scanf("%c",&c);
    int ct=0;
    for(int x=0;x<strlen(s);x++)
    {
        if(s[x]==c)
        ct++;
    }
    printf("%c",ct);
    return 0;
}