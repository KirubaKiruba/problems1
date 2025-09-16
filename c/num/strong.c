/* WAP in C to check given number is strong
number or not using while loop*/
#include<stdio.h>
void main(){
    int num,tem,dig,fact,sum=0,i;
    printf("Enter The number:-->\n");
    scanf("%d",&num);
    tem=num;
    while(tem>0){
       dig=tem%10;//first dig
       fact=1;
       i=1;          //insidee another while 
       while(i<=dig){
           fact=fact*i;// factorial of dig
           i++;
           }
           sum=sum+fact;//then sum
           tem=tem/10;

       }
       if(sum==num)
           printf("%d is a strong number",num);
           else

           printf("%d is a not strong number",num);
    }
