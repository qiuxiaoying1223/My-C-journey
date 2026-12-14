#include<stdio.h>
#include<stdlib.h>
#include<string.h>
//定义最多能存几个学生
#define MAX_STU 50
//定义结构体
struct Student{
	char name[20];
	int score;
};
int main(){
	struct Student class1[MAX_STU];//能装50人的大仓库
	int stu_count=0;//当前实际录了几个学生
	int choice=-1;
	int i;
	//程序启动时，尝试读取历史数据
	FILE*fp_read=fopen("data.txt","r");//"r"代表读取
	if(fp_read!=NULL){ // 如果文件存在
		// fscanf 会从文件里读取数据，遇到空格或换行就停
		// 只要它还能成功读到名字，就继续读
		while(fscanf(fp_read,"%s%d",class1[stu_count].name, &class1[stu_count].score) != EOF){
	stu_count++;//每读到一个学生，总人数就加一
}
    fclose(fp_read);
printf("成功读取了%d名学生的历史数据！\n",stu_count);
		
	}else{
		printf("暂无历史数据 这是第一次运行系统。\n");
	}
	while(choice!=0){
		printf("\n==============================\n");
		printf("      学生成绩管理系统 v1.0     \n");
		printf("      1. 录入学生成绩          \n");
		printf("      2. 查看所有成绩          \n");
		printf("      3. 计算全班平均分        \n");
		printf("      4. 查找学生              \n");
		printf("      5. 删除学生              \n");
		printf("      6. 修改成绩              \n");
		printf("      7. 成绩排行耪             \n");
		printf("      0. 退出系统              \n");
		printf("==============================\n");
		printf("请输入操作选项(0-7): ");
		scanf("%d",&choice);
		switch(choice){
			  case 1:
			if(stu_count>=MAX_STU){//如果满员了
				printf("系统已满 无法录入更多学生！\n");
				break;//直接结束这个case
				
			}
			// 录入功能
			printf("请输入学生姓名: ");
			scanf("%s", class1[stu_count].name); // 字符串不加 &
			printf("请输入学生成绩: ");
			scanf("%d", &class1[stu_count].score); // 整数加 &
			
			stu_count++; // 录入完一个，总人数加1
			printf("录入成功！当前共有 %d 名学生。\n", stu_count);
			break;
			
		case 2:
			// 查看功能
			if (stu_count == 0) {
				printf("当前没有任何学生数据！\n");
			} else {
				printf("\n--- 成绩列表 ---\n");
				for(i = 0; i < stu_count; i++) {
					printf("%d. 姓名: %s, 成绩: %d\n", i+1, class1[i].name, class1[i].score);
				}
			}
			break;
			
		case 3:
			// 计算平均分功能
			if (stu_count == 0) {
				printf("没有数据，无法计算！\n");
			} else {
				int sum = 0;
				for(i = 0; i < stu_count; i++) {
					sum += class1[i].score;
				}
				float avg = (float)sum / stu_count; // 还记得强制转换吗？
				printf("全班平均分是: %.2f 分\n", avg);
			}
			break;
		case 4:{
			//查找功能
			char search_name[20];
			int found=0; // 标记是否找到，0表示没找到
			printf("请输入要查找的学生姓名:");
			scanf("%s",search_name);
			for(i=0;i<stu_count;i++){
				// 如果找到了名字一样的
				if(strcmp(class1[i].name,search_name)==0){
					printf("找到了！姓名：%s,成绩：%d\n",class1[i].name,class1[i].score);
					found=1;//标记为找到了
					break;//找到了就不用往下面去找了
				}
			}
			if(found==0){
				printf("查无此人！\n");
			}
		case 5:{
			char del_name[20];
			int found=-1;// 记录要删除的人在数组里的下标
			printf("请输入要删除的学生名字：");
			scanf("%s",del_name);
			// 1. 先找人
			for(i=0;i<stu_count;i++){
				if(strcmp(class1[i].name, del_name)==0){
					found=i;//记录下他的位子
					break;
				}
			}
		   // 2. 如果找到了，开始挪位置
			if(found!=-1){
				for(i=found;i<stu_count-1;i++){
					// 把后一个人的信息，覆盖给前一个人
					class1[i]=class1[i+1];
				}
				stu_count--;//总人数减一
				printf("删除成功！\n");
			}else{
				printf("没找到这个人，删除失败。\n");
			}
			break;
		}
			case 6: {
				char mod_name[20];
				int found = -1;
				
				printf("请输入要修改成绩的学生姓名: ");
				scanf("%s", mod_name);
				
				// 1. 先找人在哪
				for(i = 0; i < stu_count; i++) {
					if (strcmp(class1[i].name, mod_name) == 0) {
						found = i;
						break;
					}
				}
				
				// 2. 如果找到了，让他输入新成绩
				if (found != -1) {
					printf("找到了！原成绩是 %d 分。\n", class1[found].score);
					printf("请输入新的成绩: ");
					scanf("%d", &class1[found].score); // 直接把新成绩塞进原位置
					printf("修改成功！\n");
				} else {
					printf("查无此人，修改失败。\n");
				}
				break;
			}
		case 7:{
			if(stu_count==0){
				printf("没有数据，无法排序！\n");
			}else{
				int j;
				struct Student temp;//// 用来交换的临时盒子
				
				// 冒泡排序（按成绩从大到小）
				for(i=0;i<stu_count-1;i++){
					for(j=0;j<stu_count-1-i;j++){
						if(class1[j].score<class1[j+1].score){
							//交换整个结构体
							temp=class1[j];
							class1[j]=class1[j+1];
							class1[j+1]=temp;
						}
					}
				}
				printf("\n---成绩排行榜---\n");
				for(i=0;i < stu_count; i++) {
	              printf("第 %d 名: %s, 成绩: %d\n", i+1, class1[i].name, class1[i].score);
			}
		}
		break;	
			
		}
			
		case 0:
			printf("系统退出，再见！\n");
			break;
		default:
			printf("输入错误，请重新选择！\n");
			break;
		}
	}
}
	return 0;
}
