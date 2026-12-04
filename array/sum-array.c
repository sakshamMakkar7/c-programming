#include <stdio.h> 
int main(){
    int myarray[100],n,i,sum=0,max=0,min;
    scanf("%d",&n);
    printf("\n************\n");
    for(i=0;i<n;i++){
        scanf("%d",&myarray[i]);
    }
    min=myarray[0];
     printf("\n************\n");
    for(i=0;i<n;i++){
        printf("%d ",myarray[i]);
        sum=sum + myarray[i];
        if(max<myarray[i]){
            max=myarray[i];
        }
        if(min>myarray[i]){
            min=myarray[i];
        }
    }
    printf("\n************\n");
    printf("sum=%d",sum);
    printf("\n************\n");
    printf("max= %d",max);
    printf("\n************\n");
    printf("min= %d",min);
}
