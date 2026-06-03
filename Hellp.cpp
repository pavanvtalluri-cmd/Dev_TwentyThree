#include<iostream>
#include "Hello.h"
#include "Consumer/consume.h"

void Display(int a, int b){
	std::cout<<"Display start"<<std::endl;
	for(int i=0;i<b;i++)
	{
		std::cout<<"hh--->"<<i<<"---"<<std::endl;
	}
	std::cout<<"ZDisplay end"<<std::endl;
}
int main()
{
std::cout<<"Hello!";
for(int i=0;i<100;i++)
	{
	//std::cout<<"Welcome!"<<"----"<<i<<std::endl;
	}
 Display(5,7);
 Printing(10);
 Consume_Display(5,7);
 return 0;
}
