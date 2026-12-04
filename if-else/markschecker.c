#include <stdio.h>
int main(){
    int marks,attendance,feesPaid;
    scanf("%d %d %d",&marks,&attendance,&feesPaid);
    if(marks >= 40){
        if(attendance >= 75 ){
            if(feesPaid == 1){
                printf("Pass");
            }else{
                printf("Fees Pending");
            }
        }else{
            printf("Low attendance");
        }
    }else{
        printf("Fail");
    }
}