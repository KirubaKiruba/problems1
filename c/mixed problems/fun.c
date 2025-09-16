#include<stdio.h>
void palindrome(int num,int count)
{
    int r=0,sum=0;
    
    for(;num;num=num/10){
        r=num%10;
        count++;
        sum=sum*10+r;
        }
        num=sum;
        printf("%d\n",num);
        printf("%d",count);
    }
void main(){
         int num,count=0;
         scanf("%d",i&num);
         palindrome(num,count);

        }
