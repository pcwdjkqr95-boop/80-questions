#include <stdio.h>

int main()
{
    int arr[100], n;
    int i, sum=0, total;

    printf("Enter n: ");
    scanf("%d",&n);

    printf("Enter %d numbers:\n",n-1);

    for(i=0;i<n-1;i++)
    {
        scanf("%d",&arr[i]);
        sum+=arr[i];
    }

    total=n*(n+1)/2;

    printf("Missing Number = %d",total-sum);

    return 0;
}