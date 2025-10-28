#include<stdio.h>
int main(){
    /*
int i;
char n[5];
 for(i=0;i<5;i++){
    printf("Enter char: ");
    scanf(" %c",&n[i]);
 }
  
   for(i=0;i<5;i++)
 printf("%c",n[i]);
*/
 int i;
char n[10];
 for(i=0;i<10;i++){
    printf("Enter char: ");
    scanf(" %c",&n[i]);   // for enter not  to be considered use space before %c only for char
 }
 for(i=0;i<10;i++){
    if(n[i] == 'a' || n[i] == 'o' || n[i] == 'i' || n[i] == 'e' || n[i] == 'u'  )
    {printf("%c\t",n[i]);}
 } 
  
    return 0;
}