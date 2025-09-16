/*WAP in C to print alternative prime number
b/w 5 to 35 using while loop. */
#include<stdio.h>
void main(){
    int num=5,co=0;
while(num<=35){
   int i, nu=1;
    for(i=2;i<=num/2;i++){
        if(num%i==0){
            nu=0;
            break;
            }
        }
        if(nu==1){
            co++;
            if(co%2==0){
                printf("%d",num);
                }
                }
                num++;
}
    }
