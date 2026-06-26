#include <stdio.h>

int main()
{
    char str[100];
    int i=0,v=0,c=0,d=0,s=0;

    printf("Enter a string: ");
    gets(str);

    while(str[i]!='\0')
    {
        if(str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U'||
           str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u')
        {
            v++;
        }
        else if((str[i]>='A'&&str[i]<='Z')||(str[i]>='a'&&str[i]<='z'))
        {
            c++;
        }
        else if(str[i]>='0'&&str[i]<='9')
        {
            d++;
        }
        else if(str[i]==' ')
        {
            s++;
        }

        i++;
    }

    printf("Vowels = %d\n",v);
    printf("Consonants = %d\n",c);
    printf("Digits = %d\n",d);
    printf("Spaces = %d",s);

    return 0;
}