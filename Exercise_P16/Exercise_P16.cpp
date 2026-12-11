#include <stdio.h>

int main()
{
    FILE *fptr;
    char text[100];

    fptr = fopen("Exercise_P16/output.txt", "a");

    if (fptr == NULL)
    {
        printf("File open failed!\n");
        return 1;
    }

    printf("Enter text to append: ");

    if (fgets(text, sizeof(text), stdin) != NULL)
    {
        fprintf(fptr, "%s", text);
        printf("Text appended successfully!\n");
    }

    fclose(fptr);

    return 0;
}
