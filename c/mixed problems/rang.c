#include<stdio.h>
ZZZZvoid palindrome(int num,int count)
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
void range(){
 int sr=1,sr=100;
    } 
void main(){
         int num,count=0;
         scanf("%d",&num);
         palindrome(num,count);

        }
