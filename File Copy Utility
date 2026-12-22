#include <stdio.h>

int main()
{
    FILE *source;
    FILE *destination;
    char sourceName[100];
    char destinationName[100];
    int ch;

    printf("Enter source file name: ");
    scanf("%s", sourceName);

    printf("Enter destination file name: ");
    scanf("%s", destinationName);

    source = fopen(sourceName, "r");

    if (source == NULL)
    {
        printf("Source file cannot be opened.");
        return 1;
    }

    destination = fopen(destinationName, "w");

    if (destination == NULL)
    {
        printf("Destination file cannot be created.");
        fclose(source);
        return 1;
    }

    while ((ch = fgetc(source)) != EOF)
        fputc(ch, destination);

    printf("\nFile copied successfully.");

    fclose(source);
    fclose(destination);

    return 0;
}
