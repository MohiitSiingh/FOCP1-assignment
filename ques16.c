#include<stdio.h>
#include<math.h>
int main()
{/*ques 16 A store runs offers when order size is divisible by both 3 and 5. Implement a solution to check if a 
number is divisible by 3 and 5.*/

    int no;
    printf("Enter the no. ");
    scanf("%d",&no);
    if (no%3==0 && no%5==0)
    {printf("offer valid");}
    else
    {printf("invalid offer");}
    return 0;
}