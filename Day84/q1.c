#include <stdio.h>
#include <string.h>

enum Status
{
    SUCCESS, FAILURE, TIMEOUT
};

int main()
{
    enum Status status;
    char input[20];

    scanf("%19s", input);

    if(strcmp(input, "SUCCESS") == 0)
        status = SUCCESS;
    else if(strcmp(input, "FAILURE") == 0)
        status = FAILURE;
    else
        status = TIMEOUT;

    switch(status)
    {
        case SUCCESS:
            printf("Operation successful");
            break;

        case FAILURE:
            printf("Operation failed");
            break;

        case TIMEOUT:
            printf("Operation timed out");
            break;
    }

    return 0;
}
