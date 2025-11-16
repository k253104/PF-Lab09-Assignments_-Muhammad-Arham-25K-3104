#include <stdio.h>

void maskVowels(char list[][50], int total);
int isVowel(char c);

int main()
{
    int count;

    printf("\nHow many strings do you want to enter? ");
    scanf("%d", &count);

    char list[count][50];

    printf("\nPlease enter the %d strings:\n", count);
    getchar(); // clear buffer

    for(int i = 0; i < count; i++)
    {
        printf("String %d: ", i + 1);
        fgets(list[i], 50, stdin);
    }

    printf("\n--- Original Strings ---\n");
    for(int i = 0; i < count; i++)
    {
        printf("String %d: %s", i + 1, list[i]);
    }

    maskVowels(list, count);

    printf("\n--- Modified Strings ---\n");
    for(int i = 0; i < count; i++)
    {
        printf("String %d: %s", i + 1, list[i]);
    }

    return 0;
}

void maskVowels(char list[][50], int total)
{
    for(int i = 0; i < total; i++)
    {
        for(int j = 0; list[i][j] != '\0'; j++)
        {
            if(isVowel(list[i][j]))
            {
                list[i][j] = '*';
            }
        }
    }
}

int

