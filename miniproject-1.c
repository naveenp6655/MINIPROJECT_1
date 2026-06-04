#include<stdio.h>
int main()
{
    int deposite;
    
    
    int balance = 0;
    int choise;
    while(choise!=4)
    {
        printf("1. Deposite\n");
        printf("2. Withdraw\n");
        printf("3. Balance\n");
        printf("4. Exit\n");
    printf("Enter your choice: ");
    scanf("%d",&choise);
    switch(choise)
    {
    int withdraw;
    case 1:
    printf("Enter your amount: ");
    scanf("%d",&deposite);
    balance =  deposite+balance;
    printf("\nYou are sucessfully deposited.\n");
    break;
    case 2:
    printf("\nEnter your amount: ");
    scanf("%d",&withdraw);
    if(withdraw > balance)
    {
        printf("\nInsufficient balance\n");
    }
    else
    {
    balance = balance-withdraw;
    printf("\nYou are sucessfully withdraw.\n");
    }
    
    break;
    case 3:
    printf("\nYour balance is: ");
    printf("%d \n",balance);
    break;
    default:
    printf("\nExit\n");
    break;
    }
    }
}
