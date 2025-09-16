#include<stdio.h>
void main(){
      int num,div=8;
      printf("Enter The Number:-->\n");
      scanf("%d",&num);
      ((num&7)==0)?printf("Yes\n"):printf("No\n");
    }
