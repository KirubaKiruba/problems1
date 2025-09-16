#include<stdio.h>
void main(){
int num,pos,opt;
printf("Enter the number and pos(0to31):\n");
scanf("%d%d",&num,&pos);
printf("Enter the options 1)set 2)clear 3)toogle:\n");
scanf("%d",&opt);
    if(opt==1)
        printf("%d",num>>pos&1);
    else if(opt==2)
        printf("%d",num&1<<pos);
    else if(opt==3)
        printf("%d",num^1<<pos);
}
