#include<iostream>
#include<string>

int main(){
  int a=0, b=1, next=a+b ,i, num;

  std::cout<<"enter the number: ";
  std::cin>> num;

  for(i=1; i<=num; i++){

    std::cout<< a <<", ";

    next=a+b;
    a=b;
    b=next;


  }

    return 0;
}