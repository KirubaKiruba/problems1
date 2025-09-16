/*1]
Write a program to print binary of each digit in a given number using goto.
Don’t use any loop.
Hint: Use nested goto.
Input: Num=1234;
Output:
00000100
00000011
00000010
00000001
*/
#include<stdio.h>
void main(){
int num=1234;
int dig,pos,temp;
l:
if(num>0){
    dig=num%10;
    num=num/10;
    pos=7;
    temp=dig;
    en:
  if(pos>=0){
        printf("%d",temp>>pos&1);
        pos--;
        goto en;
        }
        printf("\n");
        goto l;}
    }
