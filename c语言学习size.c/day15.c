/*#include<stdio.h>
int main(){
	float score,average=0;
	int n=0;
	do{
		scanf("%f",&score);
		if(score>=0){
			average+=score;
			n++;
		}
	}while(score>=0);
	if(n!=0)average/=n;
	printf("%6.2f",average);
	return 0;
}
#include<stdio.h>
int main(){
	int num,temp;
	int count=0;//用来记录位数
	int base=1;//用来算正序时的除数
	printf("请输入一个不多于5位的整数：");
	scanf("%d",&num);
	//如果输入负数，先变正数（防止出错）
	if(num<0)num=-num;
	// 保存一个备份，因为计算位数会改变num的值
	temp = num;
	// ============ 任务1和3：求位数 + 逆序打印 ============
	printf("逆序输出为：");
	while(temp>0){
		printf("%d",temp%10); // %10 取最后一位数字并打印
		temp=temp/10;///10 把最后一位砍掉
		count++;// 每循环一次，位数加1
	}
	printf("\n");
	printf("他是一个%d位数。\n",count);
	

 // ============ 任务2：正序打印 ============
printf("正序输出为：");
// 比如 321 是3位数，我们要先算出 100 (10的2次方)
// 循环让 base 变成 100 或 1000
for(int i=1;i<count;i++){
	base=base*10;
}
// 用原数不断除以 base，就能从高位到低位抽丝剥茧
while(base>0){
	printf("%d",num/base); // 除以最高位权重，得到当前最高位
	num=num%base;// 去掉已经打印的最高位
	base=base/10;// 权重缩小十倍
	
}
printf("\n");
return 0;
}
#include<stdio.h>
int main(){
	int x,y;
	printf("请输入x的值：");
	scanf("%d",&x);
	if(x<1){
		printf("y的值是：%d\n",y=x);
	}else if(x>=1&&x<10){
		printf("y的值是：%d\n",y=2*x-1);
	}else{
		printf("y的值是：%d\n",y=3*x-11);
	}
	
	return 0;
}*/
#include<stdio.h>
int main(){
	int a,b,c,temp;
	printf("请输入3个整数（用空格隔开）");
	scanf("%d%d%d",&a,&b,&c);
	if(a>b){
		temp=a;
		a=b;
		b=temp;
	}
	if(a>c){
		temp=a;
		a=c;
		c=temp;
	}
	if(b>c){
		temp=b;
		b=c;
		c=temp;
	}
	printf("从小到大的顺序是：%d %d %d",a,b,c);
	return 0;
}
