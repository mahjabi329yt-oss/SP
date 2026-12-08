#include <stdio.h>

int main()
{
    int amount;

    printf("Enter amount: ");
    scanf("%d", &amount);

    printf("%d note(s) of 100\n", amount / 100);
    amount = amount % 100;

    printf("%d note(s) of 50\n", amount / 50);
    amount = amount % 50;

    printf("%d note(s) of 20\n", amount / 20);
    amount = amount % 20;

    printf("%d note(s) of 10\n", amount / 10);
    amount = amount % 10;

    printf("%d note(s) of 5\n", amount / 5);
    amount = amount % 5;

    printf("%d note(s) of 2\n", amount / 2);
    amount = amount % 2;

    printf("%d note(s) of 1\n", amount);

    return 0;
}
