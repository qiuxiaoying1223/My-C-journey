/*#include<stdio.h>
#include<stdlib.h>//提供rand()和srand()
#include<time.h>//提供time()
int main(){
	int magic_num;
	//1.设计随机数种子（用当前时间作为种子，保证每次运行生成的数字都不一样）
	srand(time(NULL));
	//2.生成一个1到100之间的随机数
	//rand()%100会得到0-99的随机数，再加1就是100
	magic_num=rand()%100+1;
	printf("电脑已经想好了一个1-100之间的数字。\n");
	//为了测试，我们偷偷看一眼（正是游戏中千万别打这个）
	printf("[测试看答案：%d]\n",magic_num);
	return 0;
}*/
#include<stdio.h>
#include<stdlib.h>
#include<time.h>
//这是一无返回值(void)的函数，包含完整的游戏逻辑
void playGame(){
	int magic_num;
	int guess=0;
	int count=0;//记录猜了几次
	srand(time(NULL));
	magic_num=rand()%100+1;
	printf("\n---游戏开始，请猜一个1-100的数字---\n");
	while(guess!=magic_num){
		printf("请输入你猜的数字：");
		scanf("%d",&guess);
		count++;//每猜一次，次数加一
		if(guess<magic_num){
			printf("太小了！\n");
		}else if(guess>magic_num){
			printf("太大了！\n");
		}
	}
	printf("恭喜你，猜对了！你一共猜了%d次。\n",count);
}
int main(){
	int choice=-1;
	//只要玩家不选0，游戏就一直循环
	while(choice!=0){
		printf("\n=======================\n");
		printf("    猜数字游戏菜单   \n");
		printf("  1.开始游戏  \n");
		printf("  0.退出游戏  \n");
		printf("=========================\n");
		printf("请输入你的选择：");
		scanf("%d",&choice);
		//switch会根据choice的值，跳到对应的case执行
		switch(choice){
			case 1:
			playGame();//调用上面的函数，开始游戏
			break;//执行完就跳出switch
		case 0:
			printf("游戏结束了，欢迎下次再玩！\n");
			break;
		default://如果输入了1和0以外的数字
			printf("输入错误，请重新输入！\n");
		}
	}
	return 0;
}
