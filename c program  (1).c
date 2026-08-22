
/*
Hotel menu program 

#include <stdio.h>

int main ()
{
  int ch,a,b,qty;
  float bill =0;
  printf("*******Diva Hotel Menu*******");
  printf("\n 1. Chicken Briyani\n 2. Fish fry \n 3. Chocolate Icecream\n");
  printf("ORDER NOW!!\nEnter your choice:");
  scanf("%d",&ch);
  switch (ch){
     case 1:
       printf("\n Enter the quantity:");
       scanf("%d",&qty);
       bill += qty*200;
       printf("Bill:%f",bill);
       break;
     case 2: 
       printf("\nEnter the quantity:"); 
       scanf("%d",&qty);
       bill += qty*100;
       printf("Bill:%f",bill);
       break;
     case 3:
       printf("\nEnter the quantity:");  
       scanf("%d",&qty);
       bill += qty*120;
       printf("Bill:%f",bill); 
       break;
     default:
       printf("<Invalid order>\n!!Check the menu!!"); 
       break;   
  }
  
}

Smart payment method program 
#include <stdio.h>
#include <string.h>

struct payment {
    int transactionId;
    char name[30];
    float amount;
    int type;

    union {
        char upiId[30];
        char cardNumber[20];
        float cashAmount;
    } payment;
};

int main()
{
    struct payment p;

    printf("****** Smart Payment Wallet ******\n");

    printf("Enter Transaction ID: ");
    scanf("%d", &p.transactionId);

    printf("Enter Customer Name: ");
    scanf("%s", p.name);

    printf("Enter the amount: ");
    scanf("%f", &p.amount);

    printf("\nSelect the Payment Method\n");
    printf("1. UPI\n");
    printf("2. Card\n");
    printf("3. Cash\n");

    printf("Enter the choice: ");
    scanf("%d", &p.type);

    switch (p.type)
    {
        case 1:
            printf("Enter the UPI ID: ");
            scanf("%s", p.payment.upiId);
            break;

        case 2:
            printf("Enter the Card Number: ");
            scanf("%s", p.payment.cardNumber);
            break;

        case 3:
            p.payment.cashAmount = p.amount;
            break;

        default:
            printf("Invalid payment method.\n");
            return 0;
    }

    printf("\n~~~~~~~ Payment Receipt ~~~~~~~\n");
    printf("Transaction ID: %d\n", p.transactionId);
    printf("Customer Name: %s\n", p.name);
    printf("Amount: %.2f\n", p.amount);

    switch (p.type)
    {
        case 1:
            printf("Payment Type: UPI\n");
            printf("UPI ID: %s\n", p.payment.upiId);
            break;

        case 2:
            printf("Payment Type: Card\n");
            printf("Card Number: %s\n", p.payment.cardNumber);
            break;

        case 3:
            printf("Payment Type: CASH\n");
            printf("Cash Amount: %.2f\n", p.payment.cashAmount);
            break;
    }

    return 0;
}


*/



/*2D Array
#include <stdio.h>

int main() {
    int i,j;
    int a[2][3] = {{1,3},
                   {2,-3,4}};
    for(i=0;i<2;i++){
        for(j=0;j<3;j++){
            if(a[i][j] !=0){
            printf("%d ",a[i][j]);
            }
        }
        printf("\n");
    }
}
*/


/*Array addition program
#include <stdio.h>

int main() {
    int r,c;
    printf("enter the rows and column: ");
    scanf("%d%d",&r,&c);
    int a[10][10],b[10][10],re[10][10],i,j;
    for(i=0; i<r; i++){
        for(j=0; j<c; j++){
            scanf("%d",&a[i][j]);
        }
    }
    for(i=0; i<r; i++){
        for(j=0; j<c; j++){
            scanf("%d",&b[i][j]);
        }
    }
    for(i=0; i<r; i++){
        for(j=0; j<c; j++){
            re[i][j] = a[i][j] + b[i][j];
            printf("%d",re[i][j]);
        }
        printf("\n");
    }
}
*/

/*Array and ant program
#include <stdio.h>
#include<limits.h>
int main() {
    int arr[5]={1,-1,1,-1,1,},i,c=0;
    int n=sizeof(arr) / sizeof(int);
    for(i=0;i<n;i++){
        if(arr[i]==-1){
            c++;
        }
    }
    printf("Total reach:%d",c);
    
}
*/


/*Array target program
#include <stdio.h>

int main() {
    int arr[5] = {40, 20, 30},i,found=0,t=20;
    int n=sizeof(arr) / sizeof(int);
    for(i=0;i<n;i++){
        if(arr[i]==t){
            printf("Target value found at: %d",i);
            found=1;
            break;
        }
    }
    if(!found){
        printf("%d Target value not found ",t);
    }

}
*/

/*Second largest number
#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int n = sizeof(arr) / sizeof(int);
    int largest, second;

    largest = second = arr[0];

    for(int i = 1; i < n; i++) {
        if(arr[i] > largest) {
            second = largest;
            largest = arr[i];
        }
        else if(arr[i] > second && arr[i] != largest) {
            second = arr[i];
        }
    }

    printf("Second largest: %d", second);

    return 0;
}
*/



/*Letter 65 program
#include <stdio.h>

int main() {
   int i,j,row,letter=65;
   printf("Enter the rows:");
   scanf("%d",&row);
   for(i=1; i<=row; i++){
       for(j=1; j <=i; j++){
           printf("%c ",letter);
           letter++;
       }
   printf("\n");
   }
}
*/


/*Letter square program
#include <stdio.h>
int main() {
int i,j,row;
printf("Enter the rows:");
scanf("%d",&row);
for(i=1; i<=row; i++) {
      for(j=1; j <=row; j++){
                 if(i==1||i==5 || j==1 || j                                                     ==5||i+j==row+1||i ==j){
                    printf("* ");
               }
               else{
                   printf(" ");
            }
        printf("\n");
    }
}
*/



/*Primid number program
#include <stdio.h>

int main() {
   int i,j,k,row;
   printf("Enter the rows:");
   scanf("%d",&row);
   for(i=1;i<=row;i++){
       for(j=i;j>=1;j--){
           printf("%d",j);
       }
    for(k=2; k <=i; k++){
        printf("%d",k);
    }
   printf("\n");
   }
}
*/



/*Row program
#include <stdio.h>

int main() {
    int i,j,row;
    printf("Enter the rows : ");
    scanf("%d",&row);
    for(i=1;i<=row;i++){
        for(j=1;j<=row-i;j++){
            printf(" ");
        }
        for(int k=1;k<=i; k++){
            printf("*");
        }
        printf("\n");
    }
}
*/



/*Break program
include <stdio.h>
int main() {
    int i,sum=0,v,n=5;
    
    for(i=1; i<=n;i++){
        printf("Enter the values:");
        scanf("%d",&v);
        if(v<0){
            continue;
        }
        sum +=v;
    }
    printf("sum :%d",sum);
}
*/




/*Fibonacci series
#include <stdio.h>
int main()
{
    int n = 10, a = 0, b = 1, c, i;
    printf("Fibonacci series: ");
    for(i = 1; i <= n; i++)
    {
        printf("%d ", a);
        c = a + b;
        a = b;
        b = c;
    }
    return 0;
}
*/




/*Perfect number
#include <stdio.h>
int main() {
   int n=6,sum=0,i;
   for(i=1;i<6;i++){
       if(n%i==0){
           sum+=i;
       }
   }
   if(sum==n){
       printf("%d is perfect number",n);
   }
   else{
       printf("%d is not a perfect number",n);
   }
}

*/



/*Chocolate program
// chocolate jar problem
#include<stdio.h>
int main(){
    int jar=10,A=0,B=0,C=0;
    for(int i=1;i <= jar; i++){
        if(i %3 == 1){
            A++;
        }
        else if(i%3==2){
            B++;
        }
        else {
            C++;
        }
    }
    printf("A student got:%d\n",A);
    printf("B student got:%d\n",B);
    printf("C student got:%d\n",C);
}
*/



/*Prime Number
#include <stdio.h>

int main() {
     int n=50,i,j,count;
     for(int j=1; j <= n; j++){
         count = 0;
         for(i=1; i <= j; i++){
             if(j%i ==0){
                 count++;
             }
         }
         if(count == 2){
             printf("%d Prime\n",j);
         }
     }
}
*/

/*Husband and wife salary program 

#include<stdio.h>
int main()
{
    int husbandAge, wifeAge;
    float husbandSalary, wifeSalary;

    printf("Enter Husband Age: ");
    scanf("%d", &husbandAge);

    printf("Enter Husband Salary: ");
    scanf("%f", &husbandSalary);

    printf("Enter Wife Age: ");
    scanf("%d", &wifeAge);

    printf("Enter Wife Salary: ");
    scanf("%f", &wifeSalary);

    if (husbandSalary >= 100000 && husbandAge >= 30 &&
        wifeSalary >= 50000 && wifeAge >= 25)
    {
        printf("Eligible for Loan.\n");
    }
    else
    {
        printf("Not Eligible for Loan.\n");
    }

    return 0;
}
*/


/*Atm program 

#include <stdio.h>
#include <string.h>

struct payment {
    int transactionId;
    char name[30];
    float amount;
    int type;

    union {
        char upiId[30];
        char cardNumber[20];
        float cashAmount;
    } payment;
};

int main()
{
    struct payment p;

    printf("****** Smart Payment Wallet ******\n");

    printf("Enter Transaction ID: ");
    scanf("%d", &p.transactionId);

    printf("Enter Customer Name: ");
    scanf("%s", p.name);

    printf("Enter the amount: ");
    scanf("%f", &p.amount);

    printf("\nSelect the Payment Method\n");
    printf("1. UPI\n");
    printf("2. Card\n");
    printf("3. Cash\n");

    printf("Enter the choice: ");
    scanf("%d", &p.type);

    switch (p.type)
    {
        case 1:
            printf("Enter the UPI ID: ");
            scanf("%s", p.payment.upiId);
            break;

        case 2:
            printf("Enter the Card Number: ");
            scanf("%s", p.payment.cardNumber);
            break;

        case 3:
            p.payment.cashAmount = p.amount;
            break;

        default:
            printf("Invalid payment method.\n");
            return 0;
    }

    printf("\n~~~~~~~ Payment Receipt ~~~~~~~\n");
    printf("Transaction ID: %d\n", p.transactionId);
    printf("Customer Name: %s\n", p.name);
    printf("Amount: %.2f\n", p.amount);

    switch (p.type)
    {
        case 1:
            printf("Payment Type: UPI\n");
            printf("UPI ID: %s\n", p.payment.upiId);
            break;

        case 2:
            printf("Payment Type: Card\n");
            printf("Card Number: %s\n", p.payment.cardNumber);
            break;

        case 3:
            printf("Payment Type: CASH\n");
            printf("Cash Amount: %.2f\n", p.payment.cashAmount);
            break;
    }

    return 0;
}
*/

/*Switch case using smart payment method 
#include<stdio.h>
#include<string.h>

struct payment{
     int transctionId;
     char name[30];
     float amount;
     
     int type;

union{
     char upiId[30];
     char cardNumber[20];
     float cashAmount;
}payment;
};
int main(){
    struct payment p;
    
    printf("******smart payment wallet******\n");
    
    printf("Enter Transction ID");
    scanf("%d",&p.transctionId);
    
    printf("Enter Customer Name: ");
    scanf("%s",&p.name);
    
    printf("Enter the amount: ");
    scanf("%f",&p.amount);
    
    printf("\nSelected the payment Method\n");
    printf("1.UPI\n");
    printf("2.Card\n");
    printf("3.Cash\n");
    
    
    printf("Enter the choice:");
    scanf("%d",&p.type);
    
    
    
    switch(p.type){
           case 1:
           printf("Enter the UPI ID: ");
           scanf("%s",&p.payment.upiId);
           break;
           
           case 2:
           printf("Enter the Card Number: ");
           scanf("%s",&p.payment.cardNumber);
           break;
           
           case 3:
           p.payment.cashAmount = p.amount;
           break;
           
           
           dafault:
           printf("Invalid payment Method\n");
           return 0;
           
    }
    
}
*/

/*Pattern program 
#include<stdio.h>
int main(){
int i,j,k,row;
printf("enter the row:");
scanf("%d",&row);
for(i=1;i<=row;i++){
     for(j=1;j<=row;j++){
         if(i==1&&j<=4||j==5&&(i>=2&&i<=4)||i==5&&j<=4||j==2){
          printf("* ");
        }
          else{
           printf("  ");
         }
    }
      printf("  ");
      for(j=1;j<=row;j++){
        if(j==3||i==1||i==5){
             printf("* ");
         }
         else{
           printf("  ");
        }
     }
     printf("  ");
     for(j=1;j<=row;j++){
         if(j==1&&i<=3||j==5&&i<=3||i==4&&j==2||i==4&&j==4||i==5&&j==3){
            printf("* ");
         }
         else{
             printf("  ");
         }
     }
         
         printf("  ");
     for(j=1;j<=row;j++){
         if(i==1||j==1||i==3||j==5){
            printf("* ");
         }
         else{
             printf("  ");
         }
     }
       printf("\n");
}

}
*/



//Vowels program
/*
#include<stdio.h>
int main()
{
char ch;
printf("Enter your choice: ");
scanf(" %c", &ch);
switch(ch)
{
case 'A':
case 'E':
case 'I':
case 'O':
case 'U':
case 'a':
case 'e':
case 'i':
case 'o':
case 'u':
printf("It is a vowel");
break;
default:
printf("It is not a vowel");
}
return 0;
}
*/


//Armstrong number
/*
#include <stdio.h>
int main()
{
int n, temp, r, sum = 0;
printf("Enter a Number: ");
scanf("%d", &n);
temp = n;
while (n > 0)
{
r = n % 10;
sum += r * r * r;
n /= 10;
}
if (temp == sum)
{
printf("%d Armstrong number", sum);
}
else
{
printf("%d It is not an Armstrong number", sum);
}
return 0;
}
*/

/*Palindrome problem
#include <stdio.h>
int main()
{
int n, temp, rev = 0,r;
printf("Enter a number:");
scanf("%d",&n);
temp = n;
while (n > 0)
{
r = n % 10;
rev=rev*10+r;
n /= 10;
}
if (temp == rev)
{
printf("%d palindrome number",rev);
}
else
{
printf("%d It is not an palindrome number", rev);
}
return 0;
}
*/


//Jumping problem
/*
#include <stdio.h>
int main()
{
int i, n = 20;
for(i = 0; i <= n; i++)
{
if(i==6)
{
continue;
}
if(i >= 5 && i <= 10)
{
continue;
}
printf(" %d", i);
}
return 0;
}
*/


/*Loan program
include<stdio.h>
int main ()
{
int Hus,wife;
int husage,wifeage;
printf("Enter Husband salary:");
scanf("%d",&Hus);
printf("Enter Husband age:");
scanf("%d",&husage);
printf("Enter Wife salary:");
scanf("%d",&wife);
printf("Enter wife age:");
scanf("%d",&wifeage);
if(((Hus>=100000)&&wife>=50000)&&(husage>=30&& wifeage>=25))
{
printf("Elegible for loan");
}
else
{
printf("Not Elegible for loan.");
printf("\nSalary or Age is not acceptable.");
}
}
*/


    