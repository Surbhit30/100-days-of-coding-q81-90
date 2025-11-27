//Count spaces, digits, and special characters in a string.
#include<stdio.h>
#include<string.h>
int main()
{
    printf("Enter the String ");
    char s[30];
    scanf("%[^\n]s",s);
    int sp=0,d=0,sl=0;
    for(int x=0;x<strlen(s);x++)
    {
        if(s[x]=='a'||s[x]=='e'||s[x]=='i'||s[x]=='o'||s[x]=='u')
        ;
        else if(s[x]>='b'&&s[x]<='z')
        ;
        else if(s[x]==' ')
        sp++;
        else if(s[x]>='0'&&s[x]<='9')
        d++;
        else
        sl++;
    }
    printf("Spaces=%d, Digits=%d, Special=%d",sp,d,sl);
    return 0;
}