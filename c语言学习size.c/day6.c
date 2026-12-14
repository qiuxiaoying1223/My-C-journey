/*#include<stdio.h>
int main(){
	//第一种写法用双引号
	char str1[]="hello";
	//第二种写法：用单引号逐个字符拼装
	char str2[]={'w','o','r','l','d','\0'};
	printf("str1:%s\n",str1);
	printf("str2:%s\n",str2);
	//验证:用sizeof量一下他们占了几个字节
	printf("str1占用字节数：%d\n",sizeof(str1));
	return 0;
}
#include<stdio.h>
int main(){
	char str[]="I love c";
	int len=0;
	//只要当前字符不是'\0',长度就加一，继续往后看
	while(str[len]!='\0'){
		len++;
	}
	printf("字符串内容：%s\n",str);
	printf("字符串长度：%d\n",len);
	return 0;
}
#include<stdio.h>
int main(){
	int scores[5];
	int i;
	int sum=0;
	float average;
	int count=0;//记录高于平均分的人数
	printf("请输入5个同学的成绩：\n");
	for(i=0;i<5;i++){
		scanf("%d",&scores[i]);
		sum+=scores[i];//一边输入一边算总分
		
	}
	//计算平均分，别忘记强制类型转换
	average=(float)sum/5;
	printf("平均分是：%.2f\n",average);
	//在遍历一次数组，挨个和平均分作比较
	for(i=0;i<5;i++){
		if(scores[i]>average){
			count++;
		}
	}
	printf("高于平均分的有%d个人。\n",count);
	return 0;
}*/
#include<stdio.h>
int main(){
	char word[]="Hello World";
	int i;
	for(i=0;word[i]!=0;i++){
		//如果是小写字母就减去32变成大写字母
		if(word[i]>='a'&&word[i]<='z'){
		word[i]	=word[i]-32;
		}
	}
	printf("转大写后：%s\n",word);
	return 0;
}
