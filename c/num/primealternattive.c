/*WAP in C to print alternative prime number
b/w 5 to 35 using while loop.*/
#include<stdio.h>
void main(){
int num=5,i,flag,count=0;
while(num<=35){
flag=1;
i=2;
while(i<num/2){
    if(num%i==0){
        flag=0;
        break;
        }
        i++;
        }
        if(flag==1&&num>1){
            count++;
            if(count%2==1)
            {
                printf("%d",num);
                printf(" ");}
            }
            num++;
                 
    }

    }
