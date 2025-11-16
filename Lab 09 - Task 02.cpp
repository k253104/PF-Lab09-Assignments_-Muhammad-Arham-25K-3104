#include <stdio.h>

void addMoney(float *arr, int acc);
void takeMoney(float *arr, int acc);
void showBalances(float *arr, int n);
float calcAvg(float *arr, int n);

int main()
{
    float accounts[5] = {0};
    int opt, accNum;

    do
    {
        printf("\n==== BANKING SYSTEM ====\n");
        printf("1. Deposit Amount\n");
        printf("2. Withdraw Amount\n");
        printf("3. View All Balances\n");
        printf("4. Average Balance\n");
        printf("5. Exit\n");
        printf("Select Option: ");
        scanf("%d", &opt);

        switch(opt)
        {
            case 1:
                printf("\nEnter Account (1-5): ");
                scanf("%d", &accNum);
                if(accNum >= 1 && accNum <= 5)
                    addMoney(accounts, accNum - 1);
                else
                    printf("Invalid account number!\n");
                break;

            case 2:
                printf("\nEnter Account (1-5): ");
                scanf("%d", &accNum);
                if(accNum >= 1 && accNum <= 5)
                    takeMoney(accounts, accNum - 1);
                else
                    printf("Invalid account number!\n");
                break;

            case 3:
                showBalances(accounts, 5);
                break;

            case 4:
                printf("\nAverage Balance: %.2f\n", calcAvg(accounts, 5));
                break;

            case 5:
                printf("\nExiting program...\n");
                break;

            default:
                printf("\nInvalid option! Try again.\n");
        }

    } while(opt != 5);

    return 0;
}

void addMoney(float *arr, int acc)
{
    float amt;
    printf("Enter amount to deposit: ");
    scanf("%f", &amt);

    *(arr + acc) += amt;

    printf("Deposit successful. New Balance = %.2f\n", *(arr + acc));
}

void takeMoney(float *arr, int acc)
{
    float amt;
    printf("Enter amount to withdraw: ");
    scanf("%f", &amt);

    if(*(arr + acc) < amt)
    {
        printf("Not enough balance!\n");
    }
    else
    {
        *(arr + acc) -= amt;
        printf("Withdrawal successful. New Balance = %.2f\n", *(arr + acc));
    }
}

float calcAvg(float *arr, int n)
{
    float total = 0;
    for(int i = 0; i < n; i++)
        total += *(arr + i);
    return total / n;
}

void showBalances(float *arr, int n)
{
    printf("\n-- Account Balances --\n");
    for(int i = 0; i < n; i++)
    {
        printf("Account %d: %.2f\n", i + 1, *(arr + i));
    }
}

