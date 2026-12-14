#include<stdio.h>
int main(){
	  // 注意：二分查找的前提是，数组必须已经排好序了！
	int num[10]={11,22,33,44,55,66,77,88,99,100};
	int target=88;// 我们要找 88
	int left=0;
	int right=9;
	int mid;
	int found=0;
	while(left<=right){
		mid=(left+right)/2;//找中间位置
		printf("正在看中间的数值: %d\n", num[mid]);
		 if (num[mid] == target) {
			 printf("找到了！88 在数组的下标 %d 处。\n", mid);
		found=1;
		break;
		
	}else if(num[mid]<target){
		// 中间的数比 88 小，说明 88 在右半边
		left=mid+1;
	}else{
		// 中间的数比 88 大，说明 88 在左半边
		right=mid-1;
	}
	
}
if(found==0){
	printf("没找到！\n");
}
	return 0;
}
