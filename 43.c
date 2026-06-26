#include <stdio.h>

int main()
{
    int arr[100], n, r, i, j, temp;

    printf("Enter size: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    printf("Enter rotations: ");
    scanf("%d", &r);

    for(i = 0; i < r; i++)
    {
        temp = arr[0];

        for(j = 0; j < n-1; j++)
            arr[j] = arr[j+1];

        arr[n-1] = temp;
    }

    for(i = 0; i < n; i++)
        printf("%d ", arr[i]);

    return 0;
}