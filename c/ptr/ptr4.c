#include<stdio.h>
void main(){
    int i,j,n=5,num;
    for(i=0;i<=n;i++){
        num=2;
        for(j=0;j<=i;j++){
                 printf("%d ",num);
            num+=2;
            }
            printf("\n");
    }
}
