#include <stdio.h>

int main()
{
    FILE *input;
    FILE *output;

    char name[50];
    int score;

    input = fopen("Exercise_P18/welcome.txt", "r");

    if (input == NULL)
    {
        printf("Input file open failed!\n");
        return 1;
    }

    output = fopen("Exercise_P18/output.txt", "w");

    if (output == NULL)
    {
        printf("Output file open failed!\n");
        fclose(input);
        return 1;
    }

    fprintf(output, "Student Scores\n");
    fprintf(output, "--------------------\n");

    while (fscanf(input, "%49s %d", name, &score) == 2)
    {
        fprintf(output, "Name: %-10s Score: %d\n", name, score);
    }

    fclose(input);
    fclose(output);

    printf("Formatted file processing completed!\n");

    return 0;
}
