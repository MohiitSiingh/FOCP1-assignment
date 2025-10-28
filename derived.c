#include<stdio.h>
int main(){
/*
    int m[5];
    int i;
    for(i=0;i<5;i++){
        printf("%d\n",m[i]);
    }
    int m[5]={1,2,3,4,5};// declaration and initialisation in one line  
    int i;
    for(i=0;i<5;i++){
        printf("%d\n",m[i]);
    }
     int m[5]={1,2,3,4,5,6,7};      //int is data type m is variable //[8] is subscript 8 is index from 0 to 7(total-1)
    int i;
    for(i=0;i<5;i++){
        printf("%d\n",m[i]);
    }
     int m[ ]={1,2,3,4,5,6,7};
    int i;
    for(i=0;i<7;i++){
        printf("%d\n",m[i]);
    }*/
     int m[5];
    int i, s=0;
    for(i=0;i<5;i++){
        printf("Enter: ");
        scanf("%d",&m[i]);      //reading array
    }
    for(i=0;i<5;i++){
        // printing array 
         printf("%d\t",m[i]);
        s = s+ m[i];}
         printf("total is %d",s);
         no_element=sizeof(m)/sizeof(m[0]); //to find no of elements
          printf(" \navg is %f",(float)s/5);
         
       // printf("%d",sizeof(m[0]));//sizeof(m)
    return 0;
}