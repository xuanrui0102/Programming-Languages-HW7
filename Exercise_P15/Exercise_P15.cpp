#include <stdio.h>

int main()
{
    FILE *fptr1;
    FILE *fptr2;
    int ch;

    fptr1 = fopen("Exercise_P15/welcome.txt", "r");

    if (fptr1 == NULL)
    {
        printf("Input file open failed!\n");
        return 1;
    }

    fptr2 = fopen("Exercise_P15/output.txt", "w");

    if (fptr2 == NULL)
    {
        printf("Output file open failed!\n");
        fclose(fptr1);
        return 1;
    }

    while ((ch = fgetc(fptr1)) != EOF)
    {
        fputc(ch, fptr2);
    }

    fclose(fptr1);
    fclose(fptr2);

    printf("File copied successfully!\n");

    return 0;
}
