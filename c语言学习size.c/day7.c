/*#include<stdio.h>
//你自己造的一个工具
void sayHello(){
	printf("=======================\n");
	printf("欢迎来到AI应用开发世界！\n");
	printf("=======================\n");
}
int main(){
	printf("程序开始...\n");
	sayHello();//喊她一声，他就执行一次
	sayHello();//再喊她一声，他就再执行一次
	printf("程序结束。\n");
	return 0;
}
#include<stdio.h>
//前面的int代表他会吐出一个整数，括号里面的inta,intb是你要为给他们的材料
int getMax(int a,int b){
	if(a>b){
		return a;//把a交出来
	}else{
		return b;//把b交出来
	}
}
int main(){
	int x=10,y=20;
	//把x和y喂给getMax，他算出来的结果直接打印
	printf("最大的数是：%d\n",getMax(x,y));
	//你也可以直接塞二个数字进去
	printf("50和30比，最大的是：%d\n",getMax(50,30));
	return 0;
}*/
#include<stdio.h>
//接收到一个数n，是质数就返回1，不是的话就返回0
int isprime(int n){
	int i;
	if(n<=1)return 0;
	for(i=2;i<n;i++){
		if(n%i==0){
			return 0;//发现能被整除，立刻判定不是质数，后面的循环中直接不跑了
		}
	}
	return 1;//全部跑完都没被整除，就是质数
}
int main(){
	int num;
	printf("请输入一个整数：");
	scanf("%d",&num);
	//直接拿函数的返回值做判断
	if(isprime(num)==1){
		printf("%d是质数！\n",num);
	}else{
		printf("%d不是质数。\n",num);
	}
	return 0;
}
	
