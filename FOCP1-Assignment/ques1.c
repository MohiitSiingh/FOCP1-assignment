#include<stdio.h>
#include<math.h>
int main(){
/*/Q1. Develop a C program to check whether a given number is an Armstrong number or not, 
demonstrating understanding of number manipulation and digit-based computations used in digital 
verification systems. */
 int no, rem, rev=0;
int c =0, result=0;
printf("Enter no. ");
scanf("%d",&no);
int temp = no; 
 c =printf("%d",no);
 //printf("%d",c);
while(temp>0){
    rem = temp%10;
    result+=ceil(pow(rem,c));
    temp/=10;
    }
    if(no==result){
        printf("\n%d is armstrong " , result);
    }
    else{
        printf("\nnot");
    }
    printf("\nnot");
    return 0 ;
}