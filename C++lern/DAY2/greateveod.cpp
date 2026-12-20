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

    std::cout<<fmax(fmax(a,b),c);

    return 0;
}