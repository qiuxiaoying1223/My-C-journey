/*#include<stdio.h>
int main(){
	int a,b;
	int number=0;
	printf("请输入俩个数字；");
	scanf("%d %d",&a,&b);
	int i=a;
	for(;i<=b;i++){
		if(i%6==0&&i%8==0){
			number=number+1;
		}
	
	}
	printf("%d",number);
	return 0;
}*/
#include<stdio.h>
int main(){
    double t;
    int n;
    scanf("%lf.3",&t);
    scanf("%d",&n);
    int number=2*n;
    printf("每名同学可以获得%.3lf毫升饮料",t);
    printf("一共需要%d个杯子",number);
    return 0;
}
