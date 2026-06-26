#include <stdio.h>

int main()
{
    char str[100], temp;
    int i=0,length,j;

    printf("Enter a string: ");
    gets(str);

    while(str[i]!='\0')
        i++;

    length=i;

    for(i=0,j=length-1;i<j;i++,j--)
    {
        temp=str[i];
        str[i]=str[j];
        str[j]=temp;
    }

    printf("Reversed String = %s",str);

    return 0;
}