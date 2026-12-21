#include<iostream>
#include<string> 


int main() {
 std::string name, division, year;
 int age, rollno;
 long long number;


 std::cout<<"please enter your name"<<std::endl;
 std::getline(std::cin, name);

 std::cout<<"enter your division and year"<<std::endl;
 std::cin >> division >> year;

 std::cout<<"enter your age, roll number and number"<<std::endl;
 std::cin >> age >>rollno >>number;

 std::cout<<"     student detail     "<<std::endl;
 std::cout<<"  name       : " << name <<std::endl;
 std::cout<<"  rollnumber : " << rollno <<std::endl;
 std::cout<<"  div        : " << division <<std::endl;
 std::cout<<"  year       : " << year <<std::endl;
 std::cout<<  "Mo.number    : " << number <<std::endl;

 



return 0;
}