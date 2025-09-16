//find largest element wwithout modifying
#include<stdio.h>
void main(){
    int a[5],i,ele,l,*p,*q,idx;
    ele=sizeof(a)/sizeof(a[0]);
    printf("Enter teh arry element:\n");
    for(i=0;i<ele;i++)
        scanf("%d",&a[i]);
        p=a; //storing base address of arry
        l=*p;// a[0] bas address of arr points to base address
        q=p;//idx=0 for index value at which index largest num 
        for(i=1;i<ele;i++){
          if(*(p+i)>l){
              l=*(p+i);
              q=p+i;
              }
              
            }

              printf("base address of arry ;%u\n",p);
              printf("largest ele is % is on %u address",l,q);
    }
