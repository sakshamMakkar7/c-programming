#include <stdio.h>
int main(){
    int age,permit;
    scanf("%d %d",&age,&permit);
    if (age < 18) {
        printf("Not Eligible");
    }
    else if (age <= 20) {
        if (permit == 1){
            printf("eligible for driving licencse");
        }
        if (permit == 0) {
            printf("Learner permit required");
        }
        else {
            printf("no permit needed");
        }
    }
}