/*#include<stdio.h>
int main(){    
	int n;    
	scanf("%d",&n);    
	int a=5*n;    
	int b=3*n+11;    
	if(a<b){        
		printf("Local\n");    
	}else if(a>b){        
		printf("Luogu\n");    
	}    
	return 0;
}*/
#include<stdio.h>
int main(){
	int x;
	scanf("%d",&x);
	if(x==0){
		printf("Today, I ate 0 apple.\n");
	}else if(x==1){
		printf("Today, I ate 1 apple.\n");
	}else{
		printf("Today, I ate %d apples.\n",x);
	}
	return 0;
}
