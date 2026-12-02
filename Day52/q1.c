#include <stdio.h>

int main()
{
    int arr[100], n, x, i;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    scanf("%d", &x);

    for(i = 0; i < n; i++)
    {
        if(arr[i] >= x)
            break;
    }

    if(i == n)
        printf("-1");
    else
        printf("%d", i);

    return 0;
}
