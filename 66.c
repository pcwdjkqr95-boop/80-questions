#include <stdio.h>

void value(int a,int b)
{
    int temp;

    temp=a;
    a=b;
    b=temp;

    printf("Inside Call by Value:\n");
    printf("a=%d b=%d\n",a,b);
}

void reference(int *a,int *b)
{
    int temp;

    temp=*a;
    *a=*b;
    *b=temp;
}

int main()
{
    int x,y;

    printf("Enter two numbers: ");
    scanf("%d%d",&x,&y);

    value(x,y);

    printf("Outside Value Function:\n");
    printf("x=%d y=%d\n",x,y);

    reference(&x,&y);

    printf("After Call by Reference:\n");
    printf("x=%d y=%d",x,y);

    return 0;
}