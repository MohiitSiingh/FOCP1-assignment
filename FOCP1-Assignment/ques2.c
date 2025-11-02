#include<stdio.h>
int main(){
/*Q2. Construct a C program to find the HCF (Highest Common Factor) of two integers using 
iterative or recursive logic — a core operation in optimisation algorithms and cryptographic 
computations. */
int num1,num2;
printf("enter no1: ");
scanf("%d",&num1);
printf("enter no2: ");
scanf("%d",&num2);
int i, hcf;
for(i=1;i <= num1 && i <= num2;i++){
    if(num1%i == 0 && num2%i==0){
       hcf=i;
}
}
    printf("\n%d is hcf ",hcf);

    return 0;
}