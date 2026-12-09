#include<stdio.h>
#include<string.h>

struct Medicine
{
int id;
char name[50];
int quantity;
float price;
};

int main()
{
struct Medicine m[100];
int choice,n=0,i,searchId,qty;
float total;

do
{
printf("\nPHARMACY MANAGEMENT SYSTEM");
printf("\n1. Add Medicine");
printf("\n2. Display Medicines");
printf("\n3. Search Medicine");
printf("\n4. Sell Medicine");
printf("\n5. Exit");
printf("\nEnter your choice:");
scanf("%d",&choice);

switch(choice)
{
case 1:
if(n<100)
{
printf("Enter Medicine ID:");
scanf("%d",&m[n].id);

printf("Enter Medicine Name:");
scanf(" %49[^\n]",m[n].name);

printf("Enter Quantity:");
scanf("%d",&m[n].quantity);

printf("Enter Price:");
scanf("%f",&m[n].price);

n++;
printf("Medicine added successfully.");
}
else
{
printf("Medicine storage is full.");
}
break;

case 2:
if(n==0)
{
printf("No medicines available.");
}
else
{
printf("\nMedicine Details:");
for(i=0;i<n;i++)
{
printf("\nMedicine ID=%d",m[i].id);
printf("\nMedicine Name=%s",m[i].name);
printf("\nQuantity=%d",m[i].quantity);
printf("\nPrice=%.2f\n",m[i].price);
}
}
break;

case 3:
printf("Enter Medicine ID to search:");
scanf("%d",&searchId);

for(i=0;i<n;i++)
{
if(m[i].id==searchId)
{
printf("\nMedicine Found");
printf("\nMedicine Name=%s",m[i].name);
printf("\nQuantity=%d",m[i].quantity);
printf("\nPrice=%.2f",m[i].price);
break;
}
}
if(i==n)
{
printf("Medicine not found.");
}
break;

case 4:
printf("Enter Medicine ID:");
scanf("%d",&searchId);

for(i=0;i<n;i++)
{
if(m[i].id==searchId)
{
printf("Enter quantity to sell:");
scanf("%d",&qty);

if(qty>0 && qty<=m[i].quantity)
{
total=qty*m[i].price;
m[i].quantity=m[i].quantity-qty;

printf("\nMedicine sold successfully.");
printf("\nTotal Amount=%.2f",total);
printf("\nRemaining Quantity=%d",m[i].quantity);
}
else
{
printf("Invalid quantity or insufficient stock.");
}
break;
}
}
if(i==n)
{
printf("Medicine not found.");
}
break;

case 5:
printf("Exit Pharmacy Management System.");
break;

default:
printf("Invalid choice.");
}
}
while(choice!=5);

return 0;
}
