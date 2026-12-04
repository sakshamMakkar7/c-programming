#include <stdio.h>
int main(){
    int x[]={31,3,5,67,28,7},temp,i,j;
    int length = sizeof(x)/sizeof(x[0]);
    printf("\n==============\n");
    for(i=0;i<length;i++){
        printf("%d ",x[i]);
    }
    printf("\n==============\n");
    for(int i=0;i<length;i++){
        for(j=0;j<length;j++){
            if(x[i]>x[j]){
                temp=x[i];
                x[i]=x[j];
                x[j]=x[temp];
            }
        }
    }
    printf("\n==============\n");
    for(i=0;i<length;i++){
        printf("%d",x[i]);
    }
       
}