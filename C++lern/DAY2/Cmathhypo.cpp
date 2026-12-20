#include<iostream>
#include<cmath>

int main(){
    double a,b,c;
    
    std::cout<<"enter the value of a: ";
    std::cin>>a;

    std::cout<<"enter the value of b: ";
    std::cin>>b;

   //c = sqrt(pow(a, 2) + pow(b, 2)); 
   
   //this is also correct but we can also use the below method to calculate the value of c

    a = pow(a, 2);
    b = pow(b, 2);

    c = sqrt(a + b);

    std::cout<<"the value of c is: "<<c<<std::endl;

   return 0; 
}
