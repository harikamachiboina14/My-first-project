#include <stdio.h>
int main()
{
int balance=5000,choice,amount;
printf("1.Deposit\n2.Withdraw\n");
printf("enter your choice");
scanf("%d",&choice);
if(choice==1)
{
 printf("enter deposit amount");
 scanf("%d",&amount);
 balance+=amount;
}
 else if(choice==2)
{
 printf("enter withdrawal amount");
 scanf("%d",&amount);
 if(amount<=balance) balance-=amount;
 else printf("Insufficient Balance\n");
}
printf("Balance=%d",balance);
return 0;
}