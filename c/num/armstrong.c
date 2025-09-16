/*10. WAP in C to check given number is armstrong
number or not using for loop.*/
#include<stdio.h>
void main(){
    int n,temp,dig,pow,j,count=0,sum=0,i;
    printf("Enter the Number-->\n");
    scanf("%d",&n);
 temp=n;
 //count digit
 for(i=n;i>0;i/=10){
     count++;
    }
    //calculate power
    for(i=temp;i>0;i/=10){
        dig=i%10;
        pow=1;// digit^count
        for(j=0;j<count;j++)
            pow=pow*dig;
            sum=sum+pow;
        }
        if(sum==n)
            printf("%d is an armstrong number",n);
            else
                printf("%d is not a armstrong number",n);
            }
