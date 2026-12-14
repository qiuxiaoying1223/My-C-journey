/*#include<stdio.h>
int main(){
	int sum=0;//用来存总和，必需初始化为0
	int i;
	for(i=1;i<=100;i++){
		sum +=i;//等同于sum=sum+i
	}
	printf("1到100的总和是:%d\n",sum);
	return 0;
}
#include<stdio.h>
int main(){
	int score1,score2;
	float average;
	printf("请输入二门科的成绩(用空格隔开）：");
	scanf("%d%d",&score1,&score2);
	//核心：把score1强制转换成float类型，这样除法就会保留小数
	average=(float)(score1+score2)/2.0;
	printf("你的平均分是：%.2f\n",average);//%.2f保留俩位小数
	return 0;
}*/
#include<stdio.h>
int main(){
	int password=0;
	int count=0;//记录输入次数
	printf("---欢迎登录---");
	//只要密码不对，且输入次数小于三次，就一直循环
	while(password!=123456&&count<3){
		printf("请输入6位数字密码：");
		scanf("%d",&password);
		count++;//每输入一次，次数就加一
		if(password==123456){
			printf("登录成功！欢迎回来！\n");
			break;//密码对了，立刻跳出循环
		}else{
			//这里只提示还剩几次，不打印锁定
			printf("密码错误！你还剩%d次机会。\n",3-count);
		}
	}
	//2.循环外面：负责最后宣判
	//如果循环错满三次而结束的（密码依然是错的）
	if(password!=123456){
		printf("密码错误次数过多，账号已锁定！\n");
	}
	return 0;
}
