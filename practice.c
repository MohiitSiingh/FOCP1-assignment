#include<stdio.h>
#include<math.h>
int main(){
/*Q45. A data analytics tool finds the maximum sales figure from multiple entries. 
Implement a solution to accept ‘n’ numbers and display the largest. 
int a,b,c,d;
printf("Enter: ");
scanf("%d",&a);
printf("Enter: ");
scanf("%d",&b);
printf("Enter: ");
scanf("%d",&c);
printf("Enter: ");
scanf("%d",&d);
if(a>b&&a>c&&a>d){
printf("%d is greater",a);}

else if(b>c&&b>d){
    printf("%d is greater",b);
}
else if (c>a&&c>b&&c>d)
{ printf("%d is greater",c);}
else if (d>a&&d>b&&d>c){
    printf("%d is greater",d);
}ques 46   A cybersecurity tool verifies prime numbers used in encryption keys. Implement a solution to accept a 
number and check whether it is prime.
int num,i;
printf("Enter: ");
scanf("%d",&num);
for(i=2;i<num;i++ ){
if(num%i==0){
    printf("%d is not a prime number ",num);

}
else
printf(" prime");
break;}
ques 47 A logistics system checks all possible box sizes (factors) that fit into a shipment. Implement a solution to 
accept a number and display its factors.  
int num,i;
printf("Enter: ");
scanf("%d",&num);
for(i=1;i<=num;i++){
    if(num%i==0){
        printf("%d\n",i);
    }
}Q48. A math learning app demonstrates perfect numbers to students. Implement a solution to accept a number 
and check if it is a perfect number. 
int num,i;
int sum = 0;
printf("Enter: ");
scanf("%d",&num);
for(i=1;i<num;i++){
    if(num%i==0){
        sum = sum + i;
        if(sum=num){
        printf("Perfect number");
    break ;}
    }
} Q49. A string matching tool validates if numerical IDs are palindromes. 
Implement a solution to check whether a given number is a palindrome. 
int num,rem,original;
int rev = 0,i=0;

printf("Enter: ");
scanf("%d",&num);
original=num;
while(num>0){
rem = num%10;
rev = rev * 10 + rem;
num=num/10;
i++; }
printf("%d\n",rev);
if(rev==original){
    printf("%d is palindrome", rev);
}else
printf("Not\n");
Q50. A banking app verifies transaction IDs by reversing digits for checksum validation. 
Implement a solution to accept a number and display its reverse. 
int rev = 0,num,rem,i=0;

printf("Enter: ");
scanf("%d",&num);

while(num>0){
    rem=num%10;
    rev=rev*10+rem;
    num=num/10;
}
printf("%d is the number",rev);
Q51. A countdown system shows the remaining seconds before a rocket launch. Implement a solution to 
display numbers 1–10 in reverse order.
int num,i=10;
while(i>=0){
    printf("%d\n",i);
    i--;
}Q52. A bank software computes simple interest for multiple loan accounts. Implement a solution to calculate 
SI for 3 sets of P, R, and N.
int i = 0,P;
float R,N,SI;
while(i<=3){
printf("Enter amount: ");
scanf("%d",&P);
printf("Enter Interest rate: ");
scanf("%f",&R);
printf("Enter Time: ");
scanf("%f",&N);
SI = (P*R*N)/100;
printf("%f is Simple Interest\n",SI);
i++;
}  Q53. A printing press needs to repeat labels in a fixed tabular layout. Implement a solution to display: 
1 2 3 4 5   
1 2 3 4 5   
1 2 3 4 5
int i=1;
while(i<=3){
    for(int j =1;j<=5;j++){
        printf("%d ",j);
    }printf("\n");
        i++;}
 Q54. A classroom app displays number pyramids for practice worksheets. Implement a solution to print: 
1   
1 2   
1 2 3   
1 2 3 4   
1 2 3 4 5
int i=1,n;
while(i<=5){
    for(int j =1;j<=i;j++){
        printf("%d ",j);
    }printf("\n");
        i++;} 
        Q55. A digital board displays reverse seating layouts for events. Implement a solution to print: 
5 4 3 2 1   
5 4 3 2   
5 4 3   
5 4   
5 
int i=1,n;
while(i<=5){
    for(int j =5;j>=i;j--){
        printf("%d ",j);
    }printf("\n");
        i++;}  



        dry run
        int a=0,b=5,c;
        if(c=a+b){
            if(a=b-3){
                printf("A=%d,",a);
            }
            printf("C=%d,",c);
        }if(b=a+1){
            printf("B=%d",b);
        } */

return 0;
}
