#include <iostream>
int main(){
	int num,i,j;
	std::cout<<"aaa";
	std::cin>>num;
	num+=1; 
	//num=9;
	for (i=1;i<num;i++){
		for (j=1;j<=i;j++){
		std::cout<<j<<"x"<<i<<"="<<j*i<<"\t";
		}
		//std::cout<<"\n";
		std::cout<<std::endl;
	}
}
