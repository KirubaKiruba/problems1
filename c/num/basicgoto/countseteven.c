/*Write a program to count how many set bits are there in a byte. If the set bit count is even clear the first nibble in each byte.
Do using both For loop and goto.
Example:
Input binary: 00010101  01100011  11100000   10101111
Output :        00010101  01100000   11100000   10100000
*/
#include<stdio.h>
void main()
{
	unsigned int num;
	int pos,i,j,k,l,m1,m2,m3,m4,c1=0,c2=0,c3=0,c4=0,l1,l2;
	printf("enter the number=");
	scanf("%d",&num);
	pos=31;                                                                     //due to int pos 31 to 0
l1:
	printf("%d",num>>pos&1);//bin printing
	if(pos%8==0)
		printf(" ");
	pos--;
	if(pos>=0)
		goto l1;
	printf("\n");
	for(i=0,j=8,k=16,l=24;i<=7;i++,j++,k++,l++)
	{// count a set bit seperatly 0x FF FF FF FF let 0x m4 m3 m2 m1 
		m1=num>>i&1;
		if(m1)
			c1++;
		m2=num>>j&1;
		if(m2)
			c2++;
		m3=num>>k&1;
		if(m3)
			c3++;
		m4=num>>l&1;
		if(m4)
			c4++;
	}
//	printf("c1=%d\n",c1);
//	printf("c2=%d\n",c2);
//	printf("c3=%d\n",c3);
//	printf("c4=%d\n",c4);
	if(c1%2==0)//if count is even last nibble should be 0000
		num=num&0xfffffff0;
	if(c2%2==0)
		num=num&0xfffff0ff;
	if(c3%2==0)
		num=num&0xfff0ffff;
	if(c4%2==0)
		num=num&0xf0ffffff;

	pos=31;
l2:
	printf("%d",num>>pos&1);
	if(pos%8==0)
		printf(" ");
	pos--;
	if(pos>=0)
		goto l2;
	printf("\n");
}

