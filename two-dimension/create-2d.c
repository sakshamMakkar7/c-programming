#include <stdio.h>
int main(){
    int oned[5]={12,13,14,15,16};
    int twod[2][3]={{11,12,13},{22,23,24}};
    printf("%d\n",twod[1][2]);
    for(int i=0;i<2;i++){
        for(int j=0;j<3;j++){
            printf("[%d, %d][%d]",i,j,twod[i][j]);
        }
        printf("\n");
    }
}