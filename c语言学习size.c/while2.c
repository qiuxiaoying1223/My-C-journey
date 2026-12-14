#include<stdio.h>
int main(){
	int target=7;//设定正确答案为7
	int guess=0;//先随便给个初始值
	printf("---猜数字游戏开始---\n");
	//只要猜的数字不等于答案，就一直循环
	while(guess!=target){
		printf("请输入你的数字（1-10）");
		scanf("%d",&guess);
		if(guess>target){
			printf("太大了，再试试！\n");
		}else if(guess<target){
			printf("太小了，再试试！");
		}
	}
	printf("恭喜你猜对了！\n");
	return 0;
	
}
