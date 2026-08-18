#include <stdio.h>

int main(){
	unsigned int num;
	int a,b,i,j;
	int arr[32]={0};
	printf("请输入一个小于2的32次方的非负整数："); 
	scanf("%d",&num);
	for(a=0;a<=31;a++){
		arr[a]=(num>>a)&1;
	}
	printf("%d的二进制是:",num); 
	for(a=31;a>=0;a--){
		printf("%d",arr[a]);
	}
	printf("\n"); 
	if(num&1){
		printf("这是个奇数\n"); 
	}else{
		printf("这是个偶数\n");
	}
	printf("输入1可设置该数在2进制上的某位数\n");
	printf("输入2可反转该数在2进制上的某位数\n");
	scanf("%d",&b);
	switch(b){
		case 1:
			printf("请分别输入需要改的位数(从右到左数)与改后的数字(0或1),回车隔开:");
			scanf("%d%d",&i,&j); 
			set_bit(num,i,j);
			break;
		case 2:
			printf("请输入需要反转的位数(从右到左数)：");
			scanf("%d",&i);
			toggle_bit(num,i);
			break;
		default:
			printf("输入无效"); 
			break;
	}
	
}
int set_bit(unsigned int num,int i,int a){
	if(a==1){
		num|=(1<<(i-1));
	}else{
		num&=~(1<<(i-1));
	}
	printf("最终的结果为：%d",num);
}
int toggle_bit(unsigned int num,int i){
	num^=(1<<(i-1));
	printf("最终的结果为：%d",num);
}




