#include <stdio.h>
#include <string.h>

int main()
{
    char name[100];
    int i, last = 0;

    fgets(name, sizeof(name), stdin);

    name[strcspn(name, "\n")] = '\0';

    for(i = 0; name[i] != '\0'; i++)
    {
        if(name[i] == ' ')
            last = i;
    }

    for(i = 0; i < last; i++)
    {
        if(i == 0 || name[i - 1] == ' ')
            printf("%c.", name[i]);
    }

    printf(" %s", name + last + 1);

    return 0;
}
