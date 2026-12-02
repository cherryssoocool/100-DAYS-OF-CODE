
#include <stdio.h>

int main()
{
    char str[200], word[100], longest[100];
    int i = 0, j = 0, max = 0, len = 0;

    scanf(" %[^\n]", str);

    while(1)
    {
        if(str[i] != ' ' && str[i] != '\0')
        {
            word[j++] = str[i];
            len++;
        }
        else
        {
            word[j] = '\0';

            if(len > max)
            {
                max = len;
                for(int k = 0; k <= j; k++)
                    longest[k] = word[k];
            }

            j = 0;
            len = 0;
        }

        if(str[i] == '\0')
            break;

        i++;
    }

    printf("%s", longest);

    return 0;
}
