#include <stdio.h>

int main()
{
    int arr[100];
    int left[100], right[100];
    int n, i, water = 0;

    printf("Enter number of bars: ");
    scanf("%d", &n);

    printf("Enter heights:\n");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    left[0] = arr[0];
    for(i = 1; i < n; i++)
    {
        if(arr[i] > left[i-1])
            left[i] = arr[i];
        else
            left[i] = left[i-1];
    }

    right[n-1] = arr[n-1];
    for(i = n-2; i >= 0; i--)
    {
        if(arr[i] > right[i+1])
            right[i] = arr[i];
        else
            right[i] = right[i+1];
    }

    for(i = 0; i < n; i++)
    {
        if(left[i] < right[i])
            water += left[i] - arr[i];
        else
            water += right[i] - arr[i];
    }

    printf("Trapped Water = %d", water);

    return 0;
}