/*#include<stdio.h>
int main(){    
	int x;    
	scanf("%d",&x);   
	int p1=(x%2==0);    
	int p2=(x>4&&x<12);    
	int a=p1&&p2;    
	int b=p1||p2;    
	int c=(!p1&&p2)||(p1&&!p2);    
	int d=!p1&&!p2;    
	printf("%d,%d,%d,%d",a,b,c,d);    
	return 0;
}*/
#include<stdio.h>
int main(){        
	int n;    
	scanf("%d",&n);    
	int a=(n%4==0)&&(n%100!=0);    
	int b=(n%400==0)&&(n%100==0);    
	if(a||b){        
		printf("1");    
	}else{        
		printf("0");    
	}
	return 0;
}
