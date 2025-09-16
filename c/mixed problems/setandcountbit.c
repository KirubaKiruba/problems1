#include<stdio.h>
void main(){
    int  num,count=0,i,c;
printf("Enter the num-->\n");
scanf("%d",&num);
int t=num;
start:
if(t>0){
      if(t&1)
          count++;
          t=t>>1;
          goto start;
    }
printf("set bit count=%d\n",count);
if(count<2){// let count=5
 c=0;
    }
    else{
     for (i=2;i<=count/2;i++){
         /*i=2;i<=count/2==5/2-->2
         5%2!=0; so c==0 so condition execute */
           if(count%i==0){
               c=0;
               break;}
         }


    }
    if(c)
        printf("prime");
        else  
            printf("not prime");
}
