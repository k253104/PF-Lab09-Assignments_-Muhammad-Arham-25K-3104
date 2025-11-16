#include <stdio.h>

int main()
{
    int r = 0, c = 0, key = 0;

    printf("\nEnter total rows: ");
    scanf("%d", &r);

    printf("Enter total columns: ");
    scanf("%d", &c);

    int matrix[r][c];

    printf("\nEnter elements for a %dx%d matrix:\n", r, c);
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            scanf("%d", (*(matrix + i) + j));
        }
    }

    printf("\nEnter value you want to search: ");
    scanf("%d", &key);

    int found = 0;

    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            if(*(*(matrix + i) + j) == key)
            {
                printf("\nValue %d located at Row %d, Column %d\n", key, i, j);
                found = 1;
            }
        }
    }

    if(found == 0)
        printf("\nValue %d not present in the matrix.\n", key);

    return 0;
}

