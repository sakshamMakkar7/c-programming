#include <stdio.h> 
int main(){
    int myarray[100],n,i,new,position;
    scanf("%d",&n);
    printf("\n************\n");
    for(i=0;i<n;i++){
        scanf("%d",&myarray[i]);
    }
    printf("\n************\n");
    scanf("%d %d",&new,&position);
    printf("\n************\n");
    for(int j=n;j>=position;j--){
        myarray[j]=myarray[j-1];
    }
    myarray[i]=new;
    printf("\n************\n");
    for(i=0;i<=n;i++){
        printf("%d ",myarray[i]);
    }
}
