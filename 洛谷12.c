/*#include<stdio.h>
int main(){
	int a,b,c;
	scanf("%d %d %d",&a,&b,&c);
	int temp;
	if(a>b){
		temp=a;b=a;b=temp;
	}
	if(a>c){
		temp=a;c=a;c=temp;
	}
	if(b>c){
		temp=b;c=b;c=temp;
	}
	printf("%d/%d",a,c);
	return 0;
}
#include<stdio.h>
int main(){       
	int arr[10];        
	int h;        
	int count=0;        
	int i;        
	for(i=0;i<10;i++){              
		scanf("%d",&arr[i]);        
	}        
	scanf("%d",&h);        
	for(i=0;i<10;i++){            
		if(arr[i]<=h+30){                
			count++;            
		}        
	}   
	printf("%d",count);    
	return 0;
}    
#include<stdio.h>
int main(){    
	int A,B,C;    
	scanf("%d %d %d",&A,&B,&C);    
	int temp;    
	if(A>B){temp=A;A=B;B=temp;}    
	if(A>C){temp=A;A=C;C=temp;}    
	if(B>C){temp=B;B=C;C=temp;}    
	printf("%d %d %d",A,B,C);    
	return 0;
}*/
#include<stdio.h>
int main(){
	int A,B,C;
	scanf("%d %d %d",&A,&B,&C);
	int temp;
	if(A>B){temp=A;A=B;B=temp;}
	if(A>C){temp=A;A=C;C=temp;}
	if(B>C){temp=B;B=C;C=temp;}
	char s[4];
	scanf("%s",s);
	int i;
	for(i=0;i<3;i++){
		if(s[i]=='A'){printf("%d",A);}
		if(s[i]=='B'){printf("%d",B);}
		if(s[i]=='C'){printf("%d",C);}
		if(i<2)printf(" ");
	}
	return 0;
}
	

