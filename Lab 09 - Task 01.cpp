#include <stdio.h>

void inputStatus(int bedStatus[][5], int wards, int beds);
void calculate(int bedStatus[][5], int wards, int beds, int *occ, int *emp);
void showStatus(int bedStatus[][5], int wards, int beds);

int main()
{
    int bedStatus[3][5];
    int occ = 0, emp = 0;
    int wardCount = 3, bedCount = 5;

    inputStatus(bedStatus, wardCount, bedCount);
    calculate(bedStatus, wardCount, bedCount, &occ, &emp);
    showStatus(bedStatus, wardCount, bedCount);

    printf("\n\nTotal occupied beds : %d", occ);
    printf("\nTotal empty beds    : %d\n", emp);

    return 0;
}

void inputStatus(int bedStatus[][5], int wards, int beds)
{
    printf("\n--- Enter 1 for occupied & 0 for empty ---\n");

    for (int i = 0; i < wards; i++)
    {
        printf("\nWard %d:\n", i + 1);

        for (int j = 0; j < beds; j++)
        {
            printf("Bed %d -> ", j + 1);
            scanf("%d", &bedStatus[i][j]);

            if (bedStatus[i][j] != 0 && bedStatus[i][j] != 1)
            {
                printf("Invalid! Please enter only 0 or 1.\n");
                j--;  // repeat bed input
            }
        }
    }
}

void calculate(int bedStatus[][5], int wards, int beds, int *occ, int *emp)
{
    *occ = *emp = 0;

    for (int i = 0; i < wards; i++)
    {
        for (int j = 0; j < beds; j++)
        {
            if (bedStatus[i][j] == 1)
                (*occ)++;
            else
                (*emp)++;
        }
    }
}

void showStatus(int bedStatus[][5], int wards, int beds)
{
    printf("\n--- Ward Bed Report ---\n");

    for (int i = 0; i < wards; i++)
    {
        if (i == 0) printf("\nGeneral Ward:\n");
        else if (i == 1) printf("\nICU Ward:\n");
        else if (i == 2) printf("\nPrivate Ward:\n");

        for (int j = 0; j < beds; j++)
        {
            printf("Bed %d : %s\n", j + 1, bedStatus[i][j] == 1 ? "Occupied" : "Empty");
        }
    }
}

