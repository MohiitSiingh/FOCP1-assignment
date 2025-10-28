#include<stdio.h>
int main(){
    int marks[10];
int i,n=0;
for(i=0;i<10;i++){
    printf("Enter %d: ",i);
    scanf("%d",&marks[i]);
}
for(i=0;i<10;i++){
    if(marks[i]== 49){
        n=n+1;
        printf("Match ");
        printf("=%d",marks[i]);
    }
}
printf("\n%d times repeated ",n);

    return 0;
}
