#include <stdio.h>
int main(){
    // the number represents the number of array values
// declaration part

int myarray [5];
// declaration plus initialization
int myarray1[]={2,3,4,5,6};
printf("%d\n", myarray1[1]);
myarray1[1]=13;
printf("%d\n", myarray1[1]);
for(int i=0;i<5;i++){
printf("%d ",myarray1[i]);
}
printf("%d\n", myarray1[1]);

// here we ask the sizeof one single int value which is 4 bits

printf("\n%d\n",sizeof(myarray1[0]));
 // if the single size is 4 bits and myarray1 consists of 5 int values so 4*5=20 bits

printf("\n%d\n",sizeof(myarray1));

// finding the number of elements in myarray1

int length = sizeof(myarray1)/sizeof(myarray1[0]);

printf("\n%d\n",length);
}