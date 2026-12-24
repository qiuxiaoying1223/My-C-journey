/*#include<stdio.h>
int main(){    
	double m,h;    
	scanf("%lf %lf",&m,&h);    
	double  BMI=m/(h*h);    
	if(BMI<18.5){        
		printf("Underweight");    
	}else if(BMI>=18.5&&BMI<24){        
		printf("Normal");    
	}else{        
		printf("%f",BMI);        
		printf("Overweigt");    
	}    
	return 0;
}*/
#include<stdio.h>
int main(){    
	int a,b,c;    
	scanf("%d %d %d",&a,&b,&c);    
	int min=a;    
	if(a>b){       
		int temp=a;        
		a=b;        
		b=temp;    
	}if(a>c){        
		int temp=a;                
		a=c;                
		c=temp;    
	}if(b>c){        
		int temp=b;                        
		b=c;                        
		c=temp;    
	}    
	printf("%d,%d,%d",a,b,c);
	return 0;
}
