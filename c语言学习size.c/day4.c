/*#include<stdio.h>
int main(){
	//定义一个能装5个整数的数组，并且直接赋初值
	int score[5]={85,92,78,90,88};
	int i;
	//遍历数组（把里面的数一个一个的拿出来看）
	for(i=0;i<5;i++){
		//注意：第一个房间叫scores[0],第五个叫score[4]
		printf("第%d个同学的成绩是:%d\n",i+1,score[i]);
	}
	return 0;
}
#include<stdio.h>
int main(){
	int nums[5];//先准备好5个空房间
	int i;
	printf("请连续输入5个整数（用空格隔开）：\n");
	for(i=0;i<5;i++){
		scanf("%d",&nums[i]);//注意：这里也要加&
	}
	printf("你要输入的数字倒序是：\n");
	for(i=4;i>=0;i--){//从最后一个房间拿
		printf("%d ",nums[i]);
	}
	printf("\n");
	return 0;
}*/
#include<stdio.h>
int main(){
	int nums[5];
	int i;
	int max;//用来存擂主
	printf("请输入5个整数：\n");
	for(i=0;i<5;i++){
		scanf("%d",&nums[i]);
	}
	//打擂开始：假设第一个数是scores[0]是最大的
	max=nums[0];
	//从第二个数nums[1]开始，挨个上台挑战
	for(i=1;i<5;i++){
		if(nums[i]>max){//如果挑战者比擂主大
			max=nums[i];//挑战者成为新擂主
			
		}
	}
	printf("这5个书中最大的值是：%d\n",max);
	return 0;
}
