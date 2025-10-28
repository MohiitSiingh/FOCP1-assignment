#include<stdio.h>
int main(){
    /*
int D[5][3],r,c ;
for(r=0;r<5;r++){
    for(c=0;c<3;c++){
        printf("Enter D[%d][%d] ",r,c);
        scanf("%d",&D[r][c]);
    }
}
for(r=0;r<5;r++){
    for(c=0;c<3;c++){

printf(" %d",D[r][c]);
    }
}
printf("\n");


int D[5][3],r,c ;
for(r=0;r<5;r++){
    for(c=0;c<3;c++){
        printf("Enter D[%d][%d] ",r,c);
        scanf("%d",&D[r][c]);
    }
}
for(c=0;c<3;c++){
    for(r=0;r<5;r++){

printf(" %d",D[r][c]);
    }
    printf("\n");
}
    to print diagonol elements

int D[3][3],r,c;
for(r=0;r<3;r++){
    for(c=0;c<3;c++){
        printf("Enter D[%d][%d] ",r,c);
        scanf("%d",&D[r][c]);
    }
}
for(r=0;r<3;r++){
   
        printf("diagonol elements : %d\n",D[r][r]);
}
        to print lower triangle


int D[3][3],r,c;
for(r=0;r<3;r++){
    for(c=0;c<3;c++){
        printf("Enter D[%d][%d] ",r,c);
        scanf("%d",&D[r][c]);
    }
}
for(r=0;r<3;r++){
    for(c=0;c<3;c++){
        if(r>=c){
        printf("%d ",D[r][c]);
        }
    }printf("\n");
}
to print upper triangular

int D[3][3],r,c;
for(r=0;r<3;r++){
    for(c=0;c<3;c++){
        printf("Enter D[%d][%d] ",r,c);
        scanf("%d",&D[r][c]);
    }
}
for(r=0;r<3;r++){
    for(c=0;c<3;c++){
        if(r<=c){
        printf("%d ",D[r][c]);
        }
    }printf("\n");
}
to add rows    
*/
int D[3][3],r,c,sum=0;
for(r=0;r<3;r++){
    for(c=0;c<3;c++){
        printf("Enter D[%d][%d] ",r,c);
        scanf("%d",&D[r][c]);
    }
}
for(r=0;r<3;r++){
    int sum=0;
    for(c=0;c<3;c++){
        
        printf("%d ",D[r][c]);
        sum+=D[r][c];
    }
     printf("\nsum is: %d\n",sum);
}

    return 0;
}