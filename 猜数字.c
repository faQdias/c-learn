#include <stdio.h>
#include <stdlib.h> 
#include <time.h>
	int main(){
		srand(time(0));
		int rnum=rand()%101;
		int gnum,times,i=0;
		
		printf("猜一个0~100的数：");
		for(i=0;i<1;i){
		
		scanf("%d",&gnum);
		if(gnum<rnum){
			printf("小了\n"); 
			times+=1;
		}
		if(gnum>rnum){
			printf("大了\n"); 
			times+=1;
		}
		if(gnum==rnum){
			i=1;
			printf("对了\n"); 
			times+=1;
		}
	}
	printf("你一共猜了%d次",times);
		return 0;
	}
