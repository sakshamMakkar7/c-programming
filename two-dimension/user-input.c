#include <stdio.h>
int main(){
    int twod[10][10],r,c,i,j;
    scanf("%d %d",&r,&c);
    printf("\n===========\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&twod[i][j]);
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