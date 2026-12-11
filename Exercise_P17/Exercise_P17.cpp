#include <stdio.h>

int main()
{
    FILE *fptr;
    char buffer[20];
    size_t bytesRead;

    fptr = fopen("Exercise_P17/output.txt", "rb");

    if (fptr == NULL)
    {
        printf("File open failed!\n");
        return 1;
    }

    printf("File contents:\n");

    while ((bytesRead = fread(buffer, 1, sizeof(buffer), fptr)) > 0)
    {
        fwrite(buffer, 1, bytesRead, stdout);
    }

    if (ferror(fptr))
    {
        printf("\nFile reading error!\n");
    }

    fclose(fptr);

    printf("\nFile reading completed!\n");

    return 0;
}
