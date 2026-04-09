#include<iostream>
#include<windows.h>


int total(int a, int b, int c)
{
	int sum = c;
	
	for(int i = 0; i < b; i++)
	{
	     sum *= a;
		 	 	 
	}
	 return sum;
}


int main(int argc, char** argv){
	
	
int value = 5, power = 2, result = 1;
	
int tot1 = total(5,2,1);		

std::cout<<value<<" v stepeni "<<power<<" = "<<tot1<<std::endl;

		
int tot2 = total(3,3,1);		

std::cout<<value<<" v stepeni "<<power<<" = "<<tot2<<std::endl;

	
int tot3 = total(4,4,1);		

std::cout<<value<<" v stepeni "<<power<<" = "<<tot3<<std::endl;


return 0;
}


