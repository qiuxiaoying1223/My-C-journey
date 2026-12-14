/*#include<stdio.h>
//这个函数接收一个数组，和数组的长度，计算总分
//注意：int arr[]其实只是占个位符，电脑会把它当成指针
int getSum(int arr[],int length){
	int sum=0;
	int i;
	for(i=0;i<length;i++){
		sum +=arr[i];
	}
	return sum;
}
int main(){
	int scores[5]={80,90,85,70,95};
	//把scores数组和他的长度5一起喂给getSum
	int total=getSum(scores,5);
	printf("这5个人的总分是：%d\n",total);
	return 0;
}
#include<stdio.h>
int main(){
	int a=100;
	//定义一个指针变量p，前面的*表示他们专门来存地址
	int*p=&a;
	printf("a的值是:%d\n",a);
	//%p是用来打印内存地址的格式符
	printf("a的内存地址是：%p\n",&a);
	printf("指针p存的值（也就是a的地址）：%p\n",p);
	//*p的意思是：顺着p存的地址，找到里面的东西
	printf("顺着p找到的值：%d\n",*p);
	return 0;
}*/
#include<stdio.h>
//接收数组和长度，返回最大值
int getMaxFromArray(int arr[],int length){
int max=arr[0];//假设第一个是最大的
int i;
for(i=1;i<length;i++){
	if(arr[i]>max){
		max=arr[i];
	}
}
return max;
}
int main(){
	int nums[6]={-14,-67,-34,-67,-89,-78};
	int max_num=getMaxFromArray(nums,6);
	printf("数组里面最大的数是：%d\n",max_num);
	return 0;
}
