#include <stdio.h>
int main(){
   // int myarray[100];
   int n,i,j,temp;
   scanf("%d",&n);
   char myarray[n];
   printf("\n=============\n");
   for(i=0;i<n;i++){
    scanf(" %c",&myarray[i]);
   }
   printf("\n=============\n");
   for(i=0;i<n;i++){
    printf("%c ",myarray[i]);
   }
   for(int i=0;i<n;i++){
    for(j=0;j<n;j++){
        if(myarray[i]>myarray[j]){
            temp = myarray[i];
            myarray[i]=myarray[j];
            myarray[j]=temp;
        }
    }
   }
   printf("\n=============\n");
   for(i=0;i<n;i++){
    printf("%c ",myarray[i]);
   }
}