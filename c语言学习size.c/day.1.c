#include<stdio.h>
int main()
{
/*	int a=2,b=4,c=6,x,y;
	y=(x=a+b),(b+c);
	printf("y=%d,x=%d",y,x);
	return 0;
	int i=8;
	printf("%d\n",++i);
	printf("%d\n",--i);
	printf("%d\n",i++);
	printf("%d\n",i--);
	printf("%d\n",-i++);
	printf("%d\n",-i--);
	return 0;*/
	int i=5,j=5,p,q;
	p=(i++)+(i++)+(i++);
	q=(++j);
	printf("%d,%d,%d,%d",p,q,i,j);
	return 0;
}
