#include <stdio.h>

int main()
{
    int arr[100], n, i;
    int sum, max;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    sum = arr[0];
    max = arr[0];

    for(i = 1; i < n; i++)
    {
        if(sum + arr[i] > arr[i])
            sum = sum + arr[i];
        else
            sum = arr[i];

        if(sum > max)
            max = sum;
    }

    printf("%d", max);

    return 0;
}
