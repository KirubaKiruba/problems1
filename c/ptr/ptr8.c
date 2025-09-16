#include<stdio.h>
void main(){
    int i,j,n=5;
    for(i=0;i<=n;i++)
    {
        int num=1;
        for(j=0;j<=i;j++,num+=2){
           if(i%2==0)
               printf("* ");
               else
                   printf("%d",num);
            }
            printf("\n");
        }
    }
