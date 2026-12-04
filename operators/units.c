#include <stdio.h>
int main(){
    int units;
    int billamount,surcharge=0,finalbill;
    printf("Enter your units :");
    scanf("%d",&units);
    billamount = (units<=100)?units*2:
                 (units<=300)?100*2+(units-100)*3:
                 (units<=600)?100*2+200*3+(units-300)*5:
                 (100*2+200*3+300*5+(units-600)*7);
    surcharge= (billamount>2000)?billamount*0.10:0 ;
    finalbill = billamount+surcharge+100;
    

    printf("The bill is %d\n",finalbill);
return 0;
 

}
