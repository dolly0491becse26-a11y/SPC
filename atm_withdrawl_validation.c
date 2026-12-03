#include <stdio.h>

int main()
{
    int PIN, balance, amount;

    scanf("%d %d %d", &PIN, &balance, &amount);

    if (PIN != 1234)
    {
        printf("Invalid PIN");
    }
    else if (amount <= 0 || amount % 500 != 0)
    {
        printf("Invalid Amount");
    }
    else if (amount > 20000)
    {
        printf("Daily Limit Exceeded");
    }
    else if (amount > balance)
    {
        printf("Insufficient Balance");
    }
    else
    {
        printf("Withdrawal Successful");
    }

    return 0;
}
