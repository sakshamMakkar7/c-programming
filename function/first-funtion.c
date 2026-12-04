#include <stdio.h>
int printnumber(int x, int y){
    printf("%d\n",y);
    printf("%d \n",x+y);
    //printf("Hello World %d",x+y);
    //return x + y;
}
int main(){
    int a=7,b=9;
   // printnumber(a, b);
    printf("%d\n",printnumber(a, b));
}