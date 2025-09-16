#include<stdio.h>
void main(){
    int i,j,n=5;
    for(i=0;i<=n;i++){
    char ch='A';
        for(j=0;j<=i;j++,ch++)
        {
            if(j%2!=0)
                printf("* ");
                else if(j%2==0)
                    printf("%c",ch);
                    }
                    printf("\n");
                    }
                   
    }
