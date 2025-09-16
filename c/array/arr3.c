//scan five arry and prints its binary and setbit count
#include<stdio.h>
void main(){
    int a[5],ele,i,setcount=0,clearcount=0,pos;
    printf("Enter the arry elements-->\n");
    ele=sizeof(a)/sizeof(a[0]);
    for(i=0;i<ele;i++)
    scanf("%d",&a[i]);
    for(i=0;i<ele;i++){
        for(pos=31;pos>=0;pos--){
            printf("%d",a[i]>>pos&1);
            if((a[i]>>pos&1)!=0)
                setcount++;
                else
                    clearcount++;
                    }
                    printf("\n");
        }
        printf("setcount=%d clearcount=%d",setcount,clearcount);
    }
