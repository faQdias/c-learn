#include <stdio.h>
int plus(int q,int e);
	int main(){
		int a,b,c;
		scanf("%d%d",&a,&b);
		c=plus(a,b);
		printf("%d",c);
	}
	int plus(int q,int e){
		int g;
		g=q*e;
		return g;
	}
