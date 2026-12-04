#include <stdio.h>
int main(){
    int twod[10][10],r,c,i,j,max=0;
    scanf("%d %d",&r,&c);
    printf("\n===========\n");
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&twod[i][j]);
        }
    }  
    printf("\n===========\n");
    for(i=0;i<r;i++){
        max=twod[0][j];
        for(j=0;j<c;j++){
            if(max<twod[i][j]){
                max = twod[i][j];
            }
           
        }
        printf("%d ",max);
    }
}