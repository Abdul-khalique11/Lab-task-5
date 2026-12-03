#include<stdio.h>
void showBalance(float *balance);
void deposit(float *balance, float amount);
int withdraw(float *balance, float amount);
int main()
{
    float balance = 5000, amount;
    int ch,r;
    do{
printf("\n---------- BANK ACCOUNT ----------\n");
printf("1. Show Balance\n");
printf("2. Deposit\n");
printf("3. Withdraw\n");
printf("4. Exit\n");
printf("Enter your choice: ");
scanf("%d",&ch);
switch(ch) {
case 1:
showBalance(&balance);
break;
case 2:
printf("Enter deposit  your amount:\n");
scanf("%f",&amount);
if(amount<=0)
printf("Invalid amount.\n");
else{
deposit(&balance,amount);
printf("Amount deposited success.\n");
}
break;
case 3:
printf("Enter your withdrawal amount:\n");
scanf("%f",&amount);
r= withdraw(&balance,amount);
if(r==1)
printf("Withdrawal success\n");
else
printf("Insufficient balance\n");
break;
case 4:
printf("Goodbye!\n");
break;
default:
printf("Invalid your choice\n");
}
  } while(ch!=4);
    return 0;
}
void showBalance(float *balance)
{
printf("Your balance is Rs %.2f\n",*balance);
}
void deposit(float *balance, float amount)
{
if(amount<=0)
    {
return;
    }
*balance =*balance+amount;
}

int withdraw(float *balance,float amount)
{
if(amount<=0 || amount>*balance)
    {
return 0;
    }
*balance =*balance-amount;
    return 1;
}

