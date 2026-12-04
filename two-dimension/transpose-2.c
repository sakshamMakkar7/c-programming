#include <stdio.h>
int main(){
    int twod[10][10],r,c,i,j,trans[10][10],temp;
    scanf("%d %d",&r,&c);
    printf("\n===========\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&twod[i][j]);
        }
        printf("\n");
    }for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d",twod[i][j]);
        }
        printf("\n");
    }
    printf("\n===========\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            temp = twod[i][j];
            twod[i][j]=twod[j][i];
            twod[j][i]=temp;
        }
       
    }
     printf("\n===========\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            printf("%d ",twod[i][j]);
        }
       printf("\n");
    }
}