#include<stdio.h>
int main(){
/*ques 86 soln to accept marks for 5 subjects and compute the total marks and percentage
int i,sum=0,sub[5];

for(i=0;i<5;i++){
    printf("Enter marks for sub: ");
    scanf("%d",&sub[i]);
}
for(i=0;i<5;i++){
    sum=sum+sub[i];
}
printf("Total marks are %d\n",sub[i]);
printf("percentage is %f",(float)sum/500 * 100);


ques 87 solnto store the prices of 10 items and display the maximum



int i;
int price[10];
for(i=0;i<10;i++){
    printf("Enter price%d: ",i);
    scanf("%d",&price[i]);
}
int greatest = price[0];
for(i=0;i<10;i++){
    if(price[i]>greatest){
       greatest = price[i];
    }
}
     printf("greatest price is  =  %d",greatest);
     
     ques 88 store 5 elements in an array and compute sum of odd and even

    
     int i,sum_odd = 0 , sum_even=0;
     int num[5];
     for(i=0; i<5 ; i++){
    printf("Enter%d: ",i);
    scanf("%d",&num[i]);
     }
      for(i=0; i<5 ; i++){
        if(num[i]%2==0){
            sum_even = sum_even + num[i];
        }
        else if (num[i]%2!=0){
            sum_odd = sum_odd + num[i];
        }
      }
      printf("sum of odd is %d",sum_odd);
      printf("\nsum os even is %d",sum_even);

      ques 89 soln to store daily temp in an array and display minimum

int i;
float min;
float temp[30] = {11.2,22.3,13.5,45.9,55.3,66.6,77.7,88.8,9.9,10.1,11.12,12.2,13.3,14.4,15.5,16.6,17.7,18.8,19.9,20.12
,21.2,22.2,23.3,24.4,25.5,26.6,27.7,28.8,29.9,99.89} ;
min = temp[29];
for(i=0;i<30;i++){
    if(temp[i]<min){
        min = temp[i];
    }
}
    printf("minimum temp is %f",min);

ques 90    accept salary of 10 and compute total and average
       
int i,total = 0,no_element;
int salary[10];
for(i=0;i<10;i++){
    printf("Enter salary %d: ",i);
    scanf("%d",&salary[i]);
    total = total + salary[i];
}
no_element = sizeof(salary)/sizeof(salary[0]);
printf("Total Salary is %d",total);
printf("\nAverage salary is %f",(float)total/no_element);

ques 91 store 5 elements in an array and check no divivsible by both 3 & 5 

int i,count;
int num[5];
for(i=0;i<5;i++){
    printf("Enter number %d: ",i);
    scanf("%d",&num[i]);
}
for(i=0;i<5;i++){
    if(num[i]/3==0&&num[i]/5==0){
       count = count + 1; 
    } 
}
    printf("%d numbers are divivsible by 3 and 5 ",count);

    ques 92 soln to find largest and second largest
*/
int i,highest,sec_high;
int m[10]= {45,45,6,12,14,13,7,8,9,4};

highest = m[0];

for(i=1;i<10;i++){
    if( highest < m[i]){
        sec_high = highest;
        highest = m[i];
    }

    else if ( sec_high < m[i]  && m[i] != highest){
    sec_high = m[i];
    }
}
printf("Highest no is %d ",highest);
printf("\nsecond highest is %d",sec_high);

return 0 ; 
}