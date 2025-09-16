#include<stdio.h>
void main(){
    int num=63,i,j,k,l;
    for(i=15;i>=0;i--){
        printf("%d",num>>i&1);
        if(i%4==0)
            printf(" ");
    }
    printf("\n");
    j=(num&0xF0000)>>12;
    k=(num&0x000F)<<12;
    l=num&0x0FF0;
    num=j|k|l;
    
    for(i=15;i>=0;i--){
        printf("%d",num>>i&1);
        if(i%4==0)
            printf(" ");
    }
       
    }
