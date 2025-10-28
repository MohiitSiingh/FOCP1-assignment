#include<stdio.h>
#include<math.h>
int main()
{/*ques 18 A calendar app calculates whether February has 29 days. Implement a solution to check if a year is leap 
or non-leap.
    */
int year;
printf("Enter year: ");
scanf("%d",&year);
if(year%4==0 && year%100!=0 || year%400==0)
            {printf("LEAP");}
        else 
{printf("Not a leap year");}
    return 0;
}