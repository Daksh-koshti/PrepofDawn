#include<iostream>
#include<cmath>

int main(){
    int a, b,c;
    std::cout<<"enter the value of a: ";
    std::cin>>a;

    std::cout<<"enter the value of b: ";
    std::cin>>b;

    std::cout<<"enter the value of c: ";
    std::cin>>c;

    std::cout<<"the greatest value is: ";
    std::cout<<fmax(fmax(a,b),c)<<std::endl;

    a = a%2;
    b = b%2;
    c = c%2;

    std::cout<<"even odd values are: "<<std::endl;
    if(a==0){
        std::cout<<"a is even"<<std::endl;
    }else{
        std::cout<<"a is odd"<<std::endl;
    }
    if(b==0){
        std::cout<<"b is even"<<std::endl;
    }else{
        std::cout<<"b is odd"<<std::endl;
    }   
    if (c==0){
        std::cout<<"c is even"<<std::endl; 
    }else{
        std::cout<<"c is odd"<<std::endl;}   





    return 0;
}