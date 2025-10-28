#include<stdio.h>
#include<math.h>
int main()
{
    //. A calculator app provides options to compute square, square root, or cube. Implement a solution to 
//      operate based on the user’s choice
double a;
int b;
printf("Enter A: ");
scanf("%lf",&a);
printf("Enter B: ");
scanf("%d",&b);
switch(b){
    case 1: 
    printf("%lf",pow(a,2));break;
    case 2 :
    printf("%lf",sqrt(a));break;
    case 3:
    printf("%lf",pow(a,3));break;
    default :
    printf("invalid");
}
     return 0;
}