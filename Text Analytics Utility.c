#include <stdio.h>
#include <ctype.h>

int main()
{
    char text[500];
    int characters = 0, words = 0;
    int digits = 0, special = 0;
    int i, inWord = 0;

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);

    for (i = 0; text[i] != '\0'; i++)
    {
        if (text[i] != '\n')
            characters++;

        if (isdigit(text[i]))
            digits++;

        if (!isalnum(text[i]) &&
            text[i] != ' ' &&
            text[i] != '\n')
            special++;

        if (!isspace(text[i]) && inWord == 0)
        {
            words++;
            inWord = 1;
        }
        else if (isspace(text[i]))
            inWord = 0;
    }

    printf("\nCharacters = %d", characters);
    printf("\nWords = %d", words);
    printf("\nDigits = %d", digits);
    printf("\nSpecial Symbols = %d", special);

    return 0;
}
