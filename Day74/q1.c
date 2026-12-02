#include <stdio.h>

int main()
{
    FILE *src, *dest;
    char source[100], destination[100];
    int ch;

    scanf("%99s", source);
    scanf("%99s", destination);

    src = fopen(source, "r");

    if(src == NULL)
    {
        printf("Source file not found.");
        return 1;
    }

    dest = fopen(destination, "w");

    if(dest == NULL)
    {
        printf("Destination file cannot be created.");
        fclose(src);
        return 1;
    }

    while((ch = fgetc(src)) != EOF)
    {
        fputc(ch, dest);
    }

    fclose(src);
    fclose(dest);

    printf("File copied successfully to %s", destination);

    return 0;
}
