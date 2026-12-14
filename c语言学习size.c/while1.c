#include<stdio.h>
int main(){
	int i=1;
	while(i<=5){
	printf("这是第%d次循环\n",i);
	i++;//千万不要漏了这句，否则会死循环！
	}
	return 0;
}
