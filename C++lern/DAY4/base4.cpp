#include<iostream>
#include<string>


int main(){
 
    /* Ternary Operator (?:) = shorthand replacement for an if/else statement
    Syntax: condition ? expression1 : expression2
    If condition is true  -> runs expression1
    If condition is false -> runs expression2*/

    int  num, test=10;
    
    test <= 70 ? std::cout<<"you are avrage"<<'\n': std::cout <<"you are pass"<<'\n';

    std::cout<<" lets check if its even or odd: ";
    std::cin>> num;

    num % 2 == 1 ? std::cout<<"its odd" : std::cout<<"its even";

    //&&:-AND-true when both are true
    //||:-OR-true even when one is true
    //!:- NOT-reverse whatever is




 return 0;
}