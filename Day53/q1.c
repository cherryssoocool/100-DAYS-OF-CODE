#include <stdio.h>

int main()
{
    int nums[100], n, i, total = 0, left = 0;

    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &nums[i]);
        total += nums[i];
    }

    for(i = 0; i < n; i++)
    {
        if(left == total - left - nums[i])
        {
            printf("%d", i);
            return 0;
        }

        left += nums[i];
    }

    printf("-1");

    return 0;
}
