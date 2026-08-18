#include <iostream> 
#include <cmath> 
int main(){
    double a=1;
    double y,x,bound;
    bound=1.3 * sqrt(a);
    double step=0.05;
    
    for(y=bound; y>=-bound; y-=step){      
        for(x=-bound; x<=bound; x+=0.5*step){ 
            //double r=pow(x,2)+pow(y,2); 
            double r=pow(x,2)+pow(y,2);
            if (fabs(r-1)<=0.03){
                std::cout<<"*";
            }else{
                std::cout<<" ";
            }
        }
        std::cout<<std::endl;
    }
    return 0;  
    
}
