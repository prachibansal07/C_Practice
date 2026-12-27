/*QUESTION: Bank Account Simulator (Global Variable + Return Status Codes)

A bank account starts with a given balance, followed by a series of transactions. Each transaction is either a Deposit (D) or a Withdrawal (W).
Rules:

1. Deposit:
A deposit always succeeds and increases the account balance by the deposited amount.
2. Withdrawal:
A withdrawal must be checked in the following order:
If the withdrawal amount is greater than 10000, reject it as a limit failure.
Otherwise, if the withdrawal amount is greater than the current balance, reject it due to insufficient funds.
Otherwise, approve the withdrawal and decrease the balance.
Additional Conditions:

A rejected withdrawal must not change the account balance.
A withdrawal of exactly 10000 is allowed if sufficient balance is available.
A withdrawal of exactly the full account balance is allowed.
Function Implementation Requirements:
The account balance must be stored in a global variable named balance.

Use the following function prototypes:
void deposit(int amount);
int withdraw(int amount);

The withdraw() function must return:

1 – Withdrawal successful.

0 – Insufficient funds.

-1 – Limit failure.

Input Format:

Read the initial account balance.

Read the number of transactions, t.

For each transaction, read:

A character (D or W) representing the transaction type.

An integer representing the transaction amount.

Sample Input:

5000
5
D 2000
W 3000
W 9000
W 12000
D 1000

Sample Output:

Successful withdrawals: 1
Insufficient funds: 1
Limit failures: 1
Final Balance: 5000
*/
#include<stdio.h>
int balance,success=0,insufficientFund=0,limitFailure=0;
void deposit(int amount)
{
   balance=balance+amount;
}
int withdraw(int amount)
{
   if(amount>10000)
   return -1;
   else if(amount>balance)
   return 0;
   else
   {
      balance=balance-amount;
      return 1;
   }
}
int main()
{
   int t,i,res,amount;
   char code;
   scanf("%d%d",&balance,&t);
   for(i=1;i<=t;i++)
   {
      scanf(" %c %d",&code,&amount);
      if(code=='W')
      {
         res=withdraw(amount);
         if(res==1)
         success++;
         else if(res==0)
         insufficientFund++;
         else
         limitFailure++;
      }
      else
      {
         deposit(amount);
      }
      
   }
   printf("Successful withdrawals: %d\n",success);
   printf("Insufficient funds: %d\n",insufficientFund);
   printf("Limit failures: %d\n",limitFailure);
   printf("Final Balance: %d",balance);
}