/*Write a program to delete the largest digit in a given number.
Input: int num=12521
Ouput num=1221
Do using both For loop and goto.
*/
#include<stdio.h>
void main()
{
	int n,r,r1=1,t,fn=0,p=1,l;// r1 assumming r1 as 1 as largest dig
	printf("enter the number = ");
	scanf("%d",&n);

	t=n;//t temperory
l:
	r=t%10;//dig extract
	if(r>r1)//dig comparation
		r1=r;//storing the extract dig and stored extracted largest number digit
	t/=10;
	if(t)
		goto l;
//	printf("large digit = %d\n",r1);
	for(;n;n/=10)
	{
		r=n%10;
		if(r!=r1)//latgest digit storing
		{
			fn=fn+r*p;//p represent digit place
            /*
let n=125-->5 deleted which is largest
r=2-->fn=0+2*1=2;p=p*10=1*10=10;
r=1-->fn=2+1*10=2+10=12; */
			p=p*10;
		}

	}
	printf("after deleting large digit = %d\n",fn);
}

