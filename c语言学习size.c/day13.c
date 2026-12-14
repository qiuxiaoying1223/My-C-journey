#include<stdio.h>
#include<string.h>// 引入字符串处理工具箱
int main(){
	char name1[20] = "张三";
	char name2[20] = "李四";
	char name3[20];	
	 // 1. 字符串比较：用 strcmp（compare）
	// 如果两个字符串完全一样，strcmp 会返回 0
	if(strcmp(name1,name2)==0){
		printf("是同一个人\n");
	}else{
		printf("不是同一个人\n");
	}
	// 2. 字符串赋值：用 strcpy（copy）
	// 把 name2 的内容，复制给 name3
	strcpy(name3,name2);
	printf("复制后的名字是：%s\n",name3);
	return 0;
}
