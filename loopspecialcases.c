#include<stdio.h>
#include<math.h>
int main()
{
    int no,rem,rev=0;
int c =0;
printf("Enter no. ");
scanf("%d",&no);
while(no>0){
    rem = no%10;
    printf("%d",rem);
    no/=10;
    rev = rev * 10+rem;
}// counting hello world
  c =printf("hello world\n");
 printf("%d",c);

return 0;
}