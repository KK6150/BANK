#include<stdio.h>
int main()
{
    int deposit,balance=1000,withdraw;
    int op;
    HERE:
    printf("\n 1.deposit \n 2.balance \n 3.withdraw \n 4.Exit\n");
    printf("Select an operation(1-4): ");
    scanf("%d",&op);
    if(op==1)
    {
        printf("How much to deposit: ");
        scanf("%d",&deposit);
        balance+=deposit;
        goto HERE;
    }
    else if(op==2)
    {
        printf("Balance=%d\n",balance);
        goto HERE;
    }
    else if(op==3)
    {
        printf("withdraw how much:");
        scanf("%d",&withdraw);
        balance-=withdraw;
        goto HERE;
    }
    else if(op==4)
    {
        printf("Thanks for using the program!");
    }
    else
    {
        printf("Wrong operator entered");
        goto HERE;
    }
}

