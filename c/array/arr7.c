//arr pprinting  using  pointer
#include<stdio.h>
void main()
{
int a[5]={10,20,30,40,50},i;
char *p;

p=a;
printf("a=%p p=%p \n",a,p);

for(i=0;i<5;i++)
printf("%d ",p[i]);
//printf("%d ",*p++);


printf("\np=%p\n",p);
}

