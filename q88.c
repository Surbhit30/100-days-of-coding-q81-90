//Replace spaces with hyphens in a string.
#include<stdio.h>
#include<string.h>
int main()
{
    printf("Enter the String ");
    char s[30];
    scanf("%[^\n]s",s);
    for(int x=0;x<strlen(s);x++)
    {
        if(s[x]==' ')
        s[x]='-';
        
    }
    printf("%s",s);
    return 0;
}