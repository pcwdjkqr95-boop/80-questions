#include <stdio.h>

int main()
{
    int arr[100], n;
    int low=0, mid=0, high, temp, i;

    printf("Enter size: ");
    scanf("%d",&n);

    printf("Enter array elements (0,1,2):\n");

    for(i=0;i<n;i++)
        scanf("%d",&arr[i]);

    high=n-1;

    while(mid<=high)
    {
        if(arr[mid]==0)
        {
            temp=arr[low];
            arr[low]=arr[mid];
            arr[mid]=temp;
            low++;
            mid++;
        }
        else if(arr[mid]==1)
        {
            mid++;
        }
        else
        {
            temp=arr[mid];
            arr[mid]=arr[high];
            arr[high]=temp;
            high--;
        }
    }

    printf("Sorted Array:\n");

    for(i=0;i<n;i++)
        printf("%d ",arr[i]);

    return 0;
}