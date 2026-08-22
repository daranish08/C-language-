//Smart Payment Wallet System 
#include<stdio.h>
#include<string.h>

struct Payment{
     int transactionId;
     char name[50];
     float amount;
 
     int type;
 
 union {
       char upiId[50];
       char cardNumber[25];
       float cashAmount;
  }payment;
  };
  int main(){
         struct Payment p;
         
         printf("*********Smart Payment Wallet********\n\n");
         
         printf("\nEnter Transaction ID");
         scanf("%d",&p.transactionId);
         
         printf(" \nEnter Coustomer Name: ");
         scanf("%s",&p.name); 
         
         printf(" \nEnter Amount: "); 
         scanf("%f",&p.amount);     
         
         printf("\nSelect the Payment Method\n");
         printf("1.UPI\n");
         printf("2.Card\n");
         printf("3.Cash\n");   
         
         printf("Enter Choice: ");
         scanf("%d",&p.type);
         
         switch(p.type){
               case 1:
               printf("\nEnter UPI ID: ");
               scanf("%s",&p.payment.upiId);
               break;
               
               case 2:
               printf("\nEnter Card Number: ");
               scanf("%s",&p.payment.cardNumber);
               break;
               
               case 3:
               p.payment.cashAmount = p.amount;
               break;
               
               default:
               printf("\nInvalid Payment Method\n");
               return 0;
               }
               
               printf("\n======Payment Receipt======");
               
               printf("\nTransaction ID: %d\n" ,p.transactionId);
               printf("\nCustomer Name %s\n" ,p.name);
               printf("\nAmount :%.2f" ,p.amount);
               
               
               switch(p.type){
                     case 1:
                     printf("\nPayment Type:UPI ");
                     printf("\nUPI ID: %s\n" ,p.payment.upiId);
                     break;
                     
                     case 2:
                     printf("\nPayment Type:card ");
                     printf("\ncard Number: %s\n" ,p.payment.cardNumber);
                     break;
                     
                     case 3:
                     printf("\nPayment Type:Cash ");
                     printf("\ncash Amount: %s\n" ,p.payment.cashAmount);
                     break;
               }     
   }