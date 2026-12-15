#include<stdio.h>
#include<string.h>
void display_all();
void display();
void search();
void input();
void deposit();
void withdraw();
struct bank
{
   int accNo;
   float bal;
   char name[20],contactno[11];
}b[5];
int i,option,a,srch;
int main()
{
   b[0].bal=10990.37;
   b[1].bal=13467.89;
   b[2].bal=20789.00;
   b[3].bal=78469.43;
   b[4].bal=54320.07;
   char c='n';
   input();
   do
   {
   printf("\n\nOption 1.Display details of all account holders");
   printf("\nOption 2.Search and obtain details by account particulars");
   printf("\nOption 3.Deposit money into account");
   printf("\nOption 4.Withdraw money from account");
   printf("\n\nEnter option number:");
   scanf("%d",&option);
   switch(option)
   {
   case 1:                                                
       display_all();
       break;
   case 2:
       search();
       break;
   case 3:                                                
       deposit();
       break;
   case 4:
       withdraw();
       break;
   default:
       printf("\nInvalid option.");
       printf("\nPress y to continue:");
       scanf(" %c",&c);
       option=0;
       break;
   }
}
while((option>=1&&option<=4) || c=='y');
printf("\n\nPress Enter to exit...");
getchar();
getchar();
return 0;
}
void input()
{
   for(i=0;i<5;i++)
   {
       printf("Enter account number:");
       scanf("%d",&b[i].accNo);
       printf("Enter account holder name:");
       scanf("%19s",b[i].name);
       printf("Enter account holder contact number:");
       scanf("%10s",b[i].contactno);
   }
}
void display_all()                                          //DISPLAY ALL BANK HOLDERS' INFO
{
   printf("\n\nAccount Number\t\t\tAccount holder Name\t\t\tContact Details\t\t\tBalance Amount");
       for(i=0;i<5;i++)
       {
           printf("\n%d\t\t\t\t%s\t\t\t\t%s\t\t\t\t\t%.2f",b[i].accNo,b[i].name,b[i].contactno,b[i].bal);
       }
}
void display()
{
   printf("\n\nAccount number\t\t\tAccount holder Name\t\t\tContact Details\t\t\tBalance Amount");
   printf("\n%d\t\t\t\t%s\t\t\t\t%s\t\t\t\t\t%.2f",b[i].accNo,b[i].name,b[i].contactno,b[i].bal);
}
void search()
{
   int a=0,found=0,option;
   char namesrch[20];
   printf("\n1. Search by account number.");
   printf("\n2. Search by account holder name.");
   printf("\n\nEnter option to execute:");
   scanf("%d",&option);
   switch(option)
   {
     case 1:
        printf("\n\nEnter account number to search:");
        scanf("%d",&srch);
        if(srch>0)
        {
            for(i=0;i<5;i++)
            {
                if(srch==b[i].accNo)
                {
                    a=1;
                    break;
                }
            }
        }
        if(a==1)
        {
            display();
        }
        else
        {
            printf("\nInvalid account number");
        }
        break;
     case 2:
        printf("\nEnter account holder name to search:");
        scanf("%19s",namesrch);
        for(i=0;i<5;i++)
        {
            if(strcmp(namesrch,b[i].name)==0)
            {
                found=1;
                break;
            }
        }
        if(found==1)
        {
            display();
        }
        else
        {
            printf("\nInvalid account holder name.");
        }
        break;
     default:
        printf("Invalid option.");
        break;
    }
}
void deposit()
{
   float dep;
   int ad,found=0;
   printf("\nEnter account number:");
   scanf("%d",&ad);
   for(i=0;i<5;i++)
   {
       if(ad==b[i].accNo)
       {
           found=1;
           break;
       }
   }
   if(found==1)
   {  
       display();
       printf("\nEnter amount to deposit:");
       scanf("%f",&dep);
       if(dep>0)
       {
           b[i].bal=b[i].bal+dep;
           printf("\nNew balance: %.2f rupees",b[i].bal);
       }
       else
       {
           printf("\nInvalid deposit amount.");
       }
   }
   else
   {
     printf("\nInvalid account number");
   }
}
void withdraw()
{
   float draw;
   int aw,found=0;
   printf("\nEnter account number:");
   scanf("%d",&aw);
   for(i=0;i<5;i++)
   {
       if(aw==b[i].accNo)
       {
           found=1;
           break;
       }
   }
   if(found==1)
   {  
       display();
       printf("\nEnter amount to withdraw:");
       scanf("%f",&draw);
       if(draw>0 && draw<=b[i].bal)
       {  
           b[i].bal=b[i].bal-draw;
           printf("\nNew balance: %.2f rupees",b[i].bal);
       }
       else
       {
           printf("\nInvalid withdrawal amount");
       }
   }
   else
   {
     printf("\nInvalid account number");
   }
}
//fgets(b[i].name,19,stdin);
