#include <stdio.h>
int main(){
    for (int i=1; i<=20;i++){
        if (i == 30){
            break;
        }else{
            printf("%d",i);
        }
    }
    for (int a=1;a<=100;a++){
        if (a == 50){
            continue;
        }else{
            printf("\n %d",a);
        }
    }
}