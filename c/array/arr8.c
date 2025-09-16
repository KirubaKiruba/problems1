// store 5 ints in an array using pointer.


#include<stdio.h>
void main()
{
int a[5],int *p;

p=a;

printf("enter an array eles:\n");
for(i=0;i<5;i++)
scanf("%d",p+i);    // &p[i]

}

