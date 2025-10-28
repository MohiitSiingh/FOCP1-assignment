#include<stdio.h>
int main(){
int a = 10,i;
int b = a;
int *ptr = &a;
printf("\n Value of a: %d ",a);
printf("\n address of a: %p ",&a);
printf("\n Value of b: %d ",b);
printf("\n address of b: %p ",&b);
printf("\n Value of p: %p ",ptr);
printf("\n address of p: %p",&ptr);
printf("\n value at the address of p: %d",*ptr);
*ptr=234;
printf("\n Value of a: %d ",a);
int d[6]={1,2,3,4,5,6};
for(i=0;i<6;i++){
printf("\n address of d: %p\n",&d[i]);
}
    return 0;
}