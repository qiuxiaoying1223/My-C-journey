/*#include<stdio.h>
// 1. 定义一个结构体模板，名字叫 Student（学生）
// 注意：最后有个分号！千万别漏了！
struct student{
	char name[20];//姓名（字符数组）
	int age;//年龄
	float score;//成绩
};
int main(){
	// 2. 使用模板，制造一个具体的“学生”变量，名叫 stu1
	struct student stu1;
	// 3. 给 stu1 的各个属性赋值（用 . 来连接）
	// 注意：字符数组不能直接用 = 赋值，要用strcpy(或者简单点，直接在定义时初始化)
	struct student stu2={"张三",18,95.5};
	printf("请输入学生的名字：");
	scanf("%s",stu1.name);//字符串输入不用加&
	printf("请输入学生的年龄：");
	scanf("%d",&stu1.age);
	printf("请输入学生的成绩：");
	scanf("%f",&stu1.score);
	//打印出来看看
	printf("\n---学生信息---\n");
	printf("姓名：%s\n",stu1.name);
	printf("年龄：%d\n",stu1.age);
	printf("成绩：%.1f\n",stu1.score);
	printf("\n---测试直接初始化的stu2---\n");
	printf("%s今年%d岁，考了%.1f分。\n",stu2.name,stu2.age,stu2.score);
	return 0;
}
#include<stdio.h>
struct Student{
	char name[20];
	int score;
};
int main(){
	//定义一个能装3个学生的数组
	struct Student class1[3]={
		{"张三",85},
		{"李四",93},
		{"王五",78}
	};
	int i;
	int sum=0;
	printf("全班成绩单：\n");
	for(i=0;i<3;i++){
		//注意看这里，数组用[i],结构体用.,结合在一起就是class[i].xxx
		printf("姓名:%s,成绩：%d\n",class1[i].name,class1[i].score);
		sum +=class1[i].score;
	}
	printf("全班平均分：%.1f\n",(float)sum/3);
	return 0;
}*/
#include<stdio.h>
struct Student{
	char name[20];
	int score;
};
//专门写一个函数，用来打印学生信息
// 参数就是刚才定义的 struct Student
void printStudent(struct Student s){
	printf("【学生档案】姓名：%s,成绩：%d\n",s.name,s.score);
}
int main(){
	struct Student s1={"赵六",88};
	//把整个s1扔给函数
	printStudent(s1);
	return 0;
}
