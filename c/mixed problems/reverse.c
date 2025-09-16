#include<stdio.h>
void main(){
    int num=79,i,rev=0;
     for(i=7;i>=0;i--){
     printf("%d",num>>i&1);
     if(i%4==0)
     printf(" ");
     }
     printf("\n");
     for(i=0;i<=7;i++,num=num>>1){
     rev=(rev<<1)|(num&1);
     }

        for(i=7;i>=0;i--){
        printf("%d",rev>>i&1);
        if(i%4==0)
         printf(" ");}

}
