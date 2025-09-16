#include<stdio.h>
void main(){
    int i,j,k,n=5;
    for(i=0;i<=n;i++){
        int num=1+2*i;
        for(k=0;k<=i;k++){
            printf(" ");}
        for(j=num;j<=9;j+=2){
                 printf("%d",j);
            }
            printf("\n");
    }
  
}
