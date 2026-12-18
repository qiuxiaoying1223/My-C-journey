/*#include<stdio.h>
int main(){
	int i=0;
	for(;i<=1000;i++){
		int number=i;
        int sum = 0;     

        while (number != 0) {
            int temp = number% 10; 
            number = number / 10;  
            sum = sum + temp;       
	}
	
if(sum==15){
	printf("%d\n",i);
}
}
return 0;
}
#include<stdio.h>
int main(){
    int a,b;
    scanf("%d %d",&a,&b);
    int V=3.14*a*a*b/1000;
    int number=20/V;
    printf("%d",number);
    return 0;
}*/
#include<stdio.h>
int main(){
    int a,b,c,d;
    scanf("%d %d %d %d",&a,&b,&c,&d);
    int start=a*60+b;
    int end=c*60+d;
    int total=start+end;
    int e=total/60;
    int f=total%60;
    printf("%d,%d",e,f);
    return 0;
}
