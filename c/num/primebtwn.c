/*WAP in C to print and count prime no b/w 2 to 17.*/
#include<stdio.h>
void main(){
    int i,j,co=0,flag;
    for(i=2;i<=17;i++){
        flag=0;//if  prime
        for(j=2;j<=i/2;j++){
            if(i%j==0){
                flag=1;//not a prime
                break;
                  }
                }
        
        if(flag==0){
            printf("%d",i);
            co++;
    }
    }
    printf("count of prime btw 2 to17 is %d",co);
}
