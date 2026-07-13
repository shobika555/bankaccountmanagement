#include <stdio.h>
#include <string.h>
#define MAX 100
struct Account
{
int accNo;
char name[50];
float balance;
};
struct Account acc[MAX];
int count = 0;
void createAccount()
{
printf("\nEnter Account Number: ");
scanf("%d", &acc[count].accNo);
printf("Enter Account Holder Name: ");
scanf(" %s", acc[count].name);
printf("Enter Initial Balance: ");
scanf("%f", &acc[count].balance);
count++;
printf("\nAccount Created Successfully!\n");
}
void depositMoney()
{
int no, i;
float amount;
printf("\nEnter Account Number: ");
scanf("%d", &no);
for(i = 0; i < count; i++)
{
if(acc[i].accNo == no)
{
printf("Enter Amount to Deposit: ");
scanf("%f", &amount);
acc[i].balance += amount;
printf("Deposit Successful.\n");
printf("Current Balance = %.2f\n", acc[i].balance);
return;
}
}
}
void withdrawMoney()
{
int no, i;
float amount;
printf("\nEnter Account Number: ");
scanf("%d", &no);
for(i = 0; i < count; i++)
{
if(acc[i].accNo == no)
{
printf("Enter Amount to Withdraw: ");
scanf("%f", &amount);
if(amount <= acc[i].balance)
{
acc[i].balance -= amount;
printf("Withdrawal Successful.\n");
printf("Remaining Balance = %.2f\n", acc[i].balance);
}
else
{
printf("Insufficient Balance\n");
}
return;
}
}
}
void transferMoney()
{
int from, to;
int i, j;
float amount;
printf("\nEnter Sender Account Number: ");
scanf("%d", &from);
printf("Enter Receiver Account Number: ");
scanf("%d", &to);
printf("Enter Amount: ");
scanf("%f", &amount);
for(i = 0; i < count; i++)
{
if(acc[i].accNo == from)
{
for(j = 0; j < count; j++)
{
if(acc[j].accNo == to)
{
if(acc[i].balance >= amount)
{
acc[i].balance -= amount;
acc[j].balance += amount;
printf("Transfered Successfully.\n");
}
else
{
printf("Insufficient Balance\n");
}
return;
}
}
printf("Receiver Account Not Found\n");
return;
}
}
printf("Sender Account Not Found\n");
}
void searchAccount()
{
int no, i, flag = 0;
printf("\nEnter Account Number: ");
scanf("%d", &no);
for(i = 0; i < count; i++)
{
if(acc[i].accNo == no)
{
flag = 1;
printf("\nAccount Found\n");
printf("Account Number: %d\n", acc[i].accNo);
printf("Name: %s\n", acc[i].name);
printf("Balance: %.2f\n", acc[i].balance);
break;
}
}
if(flag == 0)
{
printf("\nUser not valid. Account is not registered.\n");
}
}
void deleteAccount()
{
int no, i, j;
printf("\nEnter Account Number to Delete: ");
scanf("%d", &no);
for(i = 0; i < count; i++)
{
if(acc[i].accNo == no)
{
for(j = i; j < count - 1; j++)
{
acc[j] = acc[j + 1];
}
count--;
printf("Account Deleted Successfully!\n");
return;
}
}
}
int main()
{
int choice;
while(1)
{
printf("\n BANK ACCOUNT MANAGEMENT");
printf("\n1. Create Account");
printf("\n2. Deposit Money");
printf("\n3. Withdraw Money");
printf("\n4. Transfer Money");
printf("\n5. Search Account");
printf("\n6. Delete Account");
printf("\n7. Exit");
printf("\nEnter Your Choice: ");
scanf("%d", &choice);
switch(choice)
{
case 1:
createAccount();
break;
case 2:
depositMoney();
break;
case 3:
withdrawMoney();
break;
case 4:
transferMoney();
break;
case 5:
searchAccount();
break;
case 6:
deleteAccount();
break;
case 7:
printf("\nThank You!\n");
return 0;
}
}
return 0;
}
