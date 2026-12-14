/*#include<stdio.h>
struct Student{
	char name[20];
	int score;
};
int main(){
	struct Student stu={"李雷",98};
	//定义一个结构体指针，指向stu
	struct Student*p=&stu;
	// 方式一：用传统的点号（比较麻烦，因为 *p 要加括号）
	printf("姓名: %s, 成绩: %d\n", (*p).name, (*p).score);
	
	// 方式二：用箭头 -> （C 语言专属语法，极度常用！）
	printf("姓名: %s, 成绩: %d\n", p->name, p->score);
	
	return 0;
}
#include<stdio.h>

struct Student {
	char name[20];
	int score;
};

// 接收一个结构体指针
void printStudentInfo(struct Student *p) {
	// 注意：因为是指针，所以必须用 ->
	printf("【档案】姓名: %s, 成绩: %d\n", p->name, p->score);
}

// 写一个函数，如果分数不及格，直接在里面修改它的分数
void addBonus(struct Student *p) {
	if (p->score < 60) {
		p->score = 60; // 强行改成绩
		printf("%s 不及格，已启动补考提分！\n", p->name);
	}
}

int main() {
	struct Student s1 = {"韩梅梅", 55};
	
	printStudentInfo(&s1); // 传地址进去，记得加 &
	addBonus(&s1);
	printStudentInfo(&s1); // 再次打印，看成绩变没变
	
	return 0;
}*/
#include <stdio.h>

struct Student {
	char name[20];
	int score;
};

int main() {
	// 定义一个包含 3 个学生的数组
	struct Student class1[3] = {
		{"张三", 78},
		{"李四", 95},
		{"王五", 85}
	};
	
	int i, j;
	struct Student temp; // 关键！交换的时候，要交换整个学生（姓名+成绩）
	
	// 冒泡排序（从大到小）
	for (i = 0; i < 2; i++) {
		for (j = 0; j < 2 - i; j++) {
			// 如果前一个比后一个分数低，就交换他们
			if (class1[j].score < class1[j+1].score) {
				temp = class1[j];       // 把整个结构体塞进临时盒子
				class1[j] = class1[j+1];
				class1[j+1] = temp;
			}
		}
	}
	
	printf("--- 成绩排行榜 ---\n");
	for (i = 0; i < 3; i++) {
		printf("第 %d 名: %s, 成绩: %d\n", i+1, class1[i].name, class1[i].score);
	}
	
	return 0;
}
