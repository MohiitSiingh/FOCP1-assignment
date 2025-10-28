#include<stdio.h>
#include<math.h>
int main(){
    /*A civil engineer wants to classify a triangle as equilateral, isosceles, right-angled, or none of these.
Implement a solution to accept three sides and display the type of triangle. */
    int s1,s2,s3;
    printf("Enter side1: ");
    scanf("%d",&s1);
    printf("Enter side2: ");
    scanf("%d",&s2);
    printf("Enter side3: ");
    scanf("%d",&s3);
    if(s1==s2 && s2==s3){
        printf("Equilateral");
    }
    else if(s1==s2 || s2 ==s3 || s1==s3){
    printf("isosceles");}
    if (s1==sqrt(s2*s2+s3*s3) || s2==sqrt(s1*s1+s3*s3 ) ){
        printf("right angle");
    }
    return 0;
}