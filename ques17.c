#include<stdio.h>
#include<math.h>
int main()
{/*ques 17  . A text editor auto-detects whether an input letter is a vowel or consonant. Implement a solution to 
classify the character.
    */
char ltr;
printf("Letter is: ");
scanf("%c",&ltr);
if(ltr=='a' || ltr=='e' || ltr=='i' || ltr=='o' || ltr=='u', ltr=='A' || ltr=='E' || ltr=='I' || ltr=='O' ||
     ltr=='U')
{printf("a vowel");}
else
{printf("a consonent");}
return 0;
}