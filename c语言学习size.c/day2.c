#include<stdio.h>
int main(){
	int a,b;
	printf("请输入3个数字(用空格隔开）:");
	scanf("%d%*d%d",&a,&b);
	printf("a=%d,b=%d\n",a,b);
	return 0;
}
