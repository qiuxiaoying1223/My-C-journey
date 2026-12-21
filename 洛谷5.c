#include<stdio.h>
int main(){
	int m,t,s;
	scanf("%d %d %d",&m,&t,&s);
	int num;
	if(t==0){
		num=0;
	}else{
		int eaten=s/t;
		if(s%t!=0){
			eaten++;
		}
		num=m-eaten;
		if(num<0){
			num=0; 
		}
	}
	printf("%d",num);
	return 0;
}
