#include<stdio.h>
void main()
{
    int n=7722494,sum=0,dig;
    while(n>0){
           dig=n%10;
           if((dig&1)==0)             //checking dig using bitwise
               sum=sum+dig;
        n=n/10;
    }
    printf("sum of even dig:-->%d",sum);
    }

