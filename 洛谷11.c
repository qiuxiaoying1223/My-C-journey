#include<stdio.h>
int main(){
	int arr[]={1,2,3,4,5};
int len=sizeof(arr)/sizeof(int);
int max=arr[0];
int i;
for(i=0;i<=len;i++){
	if(arr[i]>max){
		max=arr[i]; 
	}
}
printf("%d",max);
return 0;
}

