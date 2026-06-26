#include <stdio.h>

int main()
{
    char str[100];
    int i=0,length,j,flag=1;

    printf("Enter a string: ");
    gets(str);

    while(str[i]!='\0')
        i++;

    length=i;

    for(i=0,j=length-1;i<j;i++,j--)
    {
        if(str[i]!=str[j])
        {
            flag=0;
            break;
        }
    }

    if(flag==1)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}