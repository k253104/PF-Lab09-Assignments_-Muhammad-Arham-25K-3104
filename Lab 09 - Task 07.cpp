#include <stdio.h>

void readRuns(int *arr, int n);
int sumRuns(int *arr, int n);
float calcAverage(int *arr, int n);
void findTopScorer(int *arr, int n, int *top, int *pos);

int main()
{
    int scores[11];
    int n = 11;
    int topScore, position;

    readRuns(scores, n);

    int total = sumRuns(scores, n);
    float avg = calcAverage(scores, n);
    findTopScorer(scores, n, &topScore, &position);

    printf("\nTotal Runs: %d", total);
    printf("\nAverage Runs: %.2f", avg);
    printf("\nTop Scorer -> Player %d with %d runs\n", position + 1, topScore);

    return 0;
}

void readRuns(int *arr, int n)
{
    printf("Enter runs scored by %d players:\n", n);
    for(int i = 0; i < n; i++)
    {
        printf("Player %d: ", i + 1);
        scanf("%d", arr + i);
    }
}

int sumRuns(int *arr, int n)
{
    int s = 0;
    for(int i = 0; i < n; i++)
        s += *(arr + i);
    return s;
}

float calcAverage(int *arr, int n)
{
    return sumRuns(arr, n) / (float)n;
}

void findTopScorer(int *arr, int n, int *top, int *pos)
{
    *top = *arr;
    *pos = 0;

    for(int i = 1; i < n; i++)
    {
        if(*(arr + i) > *top)
        {
            *top = *(arr + i);
            *pos = i;
        }
    }
}

