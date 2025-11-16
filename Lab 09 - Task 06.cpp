#include <stdio.h>

void getAttendance(int data[][5], int st, int cls);
void computePercent(int data[][5], int st, int cls, float perc[]);
void checkWarnings(float perc[], int st);

int main()
{
    int stCount = 4;
    int classCount = 5;

    int data[4][5];
    float perc[4];

    getAttendance(data, stCount, classCount);
    computePercent(data, stCount, classCount, perc);
    checkWarnings(perc, stCount);

    return 0;
}

void getAttendance(int data[][5], int st, int cls)
{
    printf("\nMark attendance (1 = present, 0 = absent)\n");

    for(int i = 0; i < st; i++)
    {
        printf("\nRecord for Student %d:\n", i + 1);

        for(int j = 0; j < cls; j++)
        {
            printf("  Class %d: ", j + 1);
            scanf("%d", &data[i][j]);

            if(data[i][j] != 0 && data[i][j] != 1)
            {
                printf("  Invalid input! Please enter 0 or 1.\n");
                j--;  
            }
        }
    }
}

void computePercent(int data[][5], int st, int cls, float perc[])
{
    printf("\nAttendance Percentage:\n");

    for(int i = 0; i < st; i++)
    {
        int present = 0;

        for(int j = 0; j < cls; j++)
            present += data[i][j];

        perc[i] = (present * 100.0f) / cls;

        printf("Student %d: %.2f%%\n", i + 1, perc[i]);
    }
}

void checkWarnings(float perc[], int st)
{
    printf("\nLow Attendance Alerts:\n");

    int flag = 0;

    for(int i = 0; i < st; i++)
    {

