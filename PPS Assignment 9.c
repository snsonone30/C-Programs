
#include <stdio.h>

int main()
{
    FILE *fs, *ft;
    int ch;

    fs = fopen("source.txt", "r");
    ft = fopen("target.txt", "w");

    if (fs == NULL)
    {
        printf("Source file cannot be opened.");
        return 1;
    }

    if (ft == NULL)
    {
        printf("Target file cannot be opened.");
        fclose(fs);
        return 1;
    }

    while ((ch = fgetc(fs)) != EOF)
    {
        fputc(ch, ft);
    }

    printf("Content copied from source.txt to target.txt");

    fclose(fs);
    fclose(ft);

    return 0;
}
