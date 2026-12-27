/*#include<stdio.h>
int main(){
	int n,min;
	int a,b,p;
	scanf("%d",&n);
	int i;
		for(i=1;i<=3;i++){
		scanf("%d %d",&a,&b);
	if(n%a==0){
			 p=(n/a)*b;
		}else{
			 p=(n/a+1)*b;
		}
		if(i==1||p<min){
			min=p;
		}
	}
	printf("%d",min);
	return 0;
	
	
}
#include<stdio.h>
int main(){
	int a,b,c;
	scanf("%d %d %d",&a,&b,&c);
	int temp;
	if(a>b){temp=a;b=a;temp=b;}
	if(b>c){temp=b;c=b;temp=c;}
	if(c>a){temp=c;a=c;temp=a;}
	if((a+b)>c&&(a+c)>b&&(c+b)>a){
		if(a==b&&b==c&&a==c){ printf("Equilateral triangle");}
		if(a==b){ printf("Isosceles triangle");}
		if(a*a+b*b==c*c){ printf("Right triangle");}
		if(a*a+b*b>c*c){ printf("Acute triangle");}
		if(a*a+b*b<c*c){ printf("Obtuse triangle");}
		
		
	}else{
		printf("Not triangle");
	}
	return 0;
}
#include<stdio.h>
int main(){
	int a;
	double b;
	scanf("%d",&a);
	if(a<=150){
		b=a*0.4463;
	}else if(a>=151&&a<=400){
		b=150*0.4463+(a-150)*0.4663;
	}else{
		b=150*0.4463+(400-150)*0.4663+(a-400)*0.5663;
	}
	printf("%.1f",b);
	return 0;
}*/
#include<stdio.h>
int main(){	
	int x,n,i;	
	scanf("%d %d",&x,&n);	
	long long sum=0;    
	for(i=1;i<=n;i++){        
		if(x!=6&&x!=7){            
			sum+=250;        
		}x++;        
		if(x>7){            
			x=1;        
		}    
	}    
	printf("%lld",sum);	
	return 0;
}
