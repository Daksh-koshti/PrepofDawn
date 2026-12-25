#include<string>
#include<iostream>


//function:- is a block of reuseable code


void addo( int num1,int num2,int result){
     

     std::cout<<"please enter the num1: ";
     std::cin>> num1;

     std::cout<<"please enter the num2: ";
     std::cin>> num2;

     result=num1+num2;

    std::cout<<result;
}

int main(){
    int num1, num2, result;
   
    addo(num1, num2, result);

    return 0;
}