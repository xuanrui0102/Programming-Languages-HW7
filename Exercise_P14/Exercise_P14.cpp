#include <stdio.h>

int main()
{
    FILE *fptr;
    int ch;
    int count = 0;

    fptr = fopen("Exercise_P14/welcome.txt", "r");

    if (fptr != NULL)
    {
        while ((ch = fgetc(fptr)) != EOF)
        {
            putchar(ch);
            count++;
        }

        fclose(fptr);

        printf("\nTotal characters: %d\n", count);
    }
    else
    {
        printf("File open failed!\n");
    }

    return 0;
}
