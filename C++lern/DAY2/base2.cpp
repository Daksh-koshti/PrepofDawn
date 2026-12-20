#include<iostream>
#include<string>

typedef int num_t;
using user= std::string;
using flow = float;


int main() {

   /*typedef = reserved keyword in C++ used to create an additional name (alias) for another data type.
    new identifierfor existing data type. It is used to make the code more readable and easier to
    understand with less typo.use when there is a clear need benefit replace it with 'useing'
    (work better with template)*/

    num_t age = 21;
    std::cout << "Age: " << age << std::endl;

    user name = "daksh";
    std::cout << "Name: " << name << std::endl;

    std::cout << "My name is  "<< name << " and Im  " << age << " year old  " << std::endl;
    
    //arthmetic operations (+,-,*,/,%, ++,--,+=,-=,*=,/=,%=)

    //num_t students = 20;
    flow students = 20;

    //students = students + 5;
    //students += 5;
    //students++;

    //students = students - 5;
    //students -= 5;
    //students--;

    //students = students * 5;
    //students *= 5;
    //students*= students;

    //students = students / 2;
    students /= 3;
    
    //students = students % 2;
    //students %= 3;

    std::cout << "Total Students: " << students << std::endl;

    // arthmetic oprations with there precedence and associativity
    //int result = 5 + 3 * 2 - 8 / 4;
    int result = 5 + 3 * (2 - 8 / 4);
    std::cout << "Result: " << result << std::endl;


 return 0;
}