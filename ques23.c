#include<stdio.h>
#include<math.h>
int main()
{/* ques 23 An engineering calculator evaluates the type of roots of quadratic equations. 
Implement a solution to check whether roots are: 
i) Real and Unequal 
ii) Real and Equal 
iii) Imaginary*/
    float a,b,c;
printf("Coefficient of x*x: ");
scanf("%f",&a);
printf("Coefficient of x: ");
scanf("%f",&b);
printf("enter c: ");
scanf("%f",&c);
if (sqrt(b*b-4*a*c>0)){
printf("Real and unequal ");}
else if(sqrt(b*b-4*a*c==0))
{
printf("Real and equal ");}
else
{printf("imaginary");}
    return 0;
}