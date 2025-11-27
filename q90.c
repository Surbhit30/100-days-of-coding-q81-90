//Toggle case of each character in a string.
#include<stdio.h>
#include<string.h>
int main()
{
    printf("Enter the String ");
    char s[50];
    scanf("%[^\n]s",s);
    for(int x=0;x<strlen(s);x++)
    {
        char ch=s[x];
        if(ch>='A'&&ch<='Z')
        s[x]=s[x]+32;
        else if(ch>='a'&&ch<='z')
        s[x]=s[x]-32;
    }
    printf("%s",s);
    return 0;
}