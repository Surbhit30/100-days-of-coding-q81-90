//Count vowels and consonants in a string.
#include<stdio.h>
#include<string.h>
int main()
{
    printf("Enter the String ");
    char s[30];
    scanf("%s",s);
    int v=0,c=0;
    for(int x=0;x<strlen(s);x++)
    {
        if(s[x]=='a'||s[x]=='e'||s[x]=='i'||s[x]=='o'||s[x]=='u')
        v++;
        else
        c++;
    }
    printf("Vowels=%d, Consonants=%d",v,c);
    return 0;
}