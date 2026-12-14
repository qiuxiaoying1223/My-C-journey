#include<stdio.h>
int main(){
	int i,j;
	for(i=1;i<=9;i++){//外层控制行
	for(j=1;j<=i;j++)	{//内层控制行
		printf("%d*%d=%d\t",j,i,i*j);//\t是制表符，用来对齐
	}
		printf("\n");//.每一行打完，换行
	}
	return 0;
}
