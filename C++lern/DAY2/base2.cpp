#include<iostream>
#include<string>

typedef int num_t;
using user= std::string;
using dob = double;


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
    dob students = 20;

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

    /* type conversion = converting one data type to another data type
    implicit conversion = automatic conversion of one data type to another data type by the compiler
    explicit conversion = manual conversion of one data type to another data type by the programmer (int)*/

    num_t num1 = 8.909; // implicit conversion
    std::cout << "Num1: " << num1 << std::endl;  //this will print 8 because it will convert float to int and remove the decimal part

    num_t answer = (int) 79; // explicit conversion
    num_t question = 100;
    num_t result1 = answer/(double)question*100;
    num_t result2 = answer/question*100;
    std::cout << "Result: " << result1 << std::endl;
    std::cout << "Result: " << result2 << std::endl;

    //cout = standard character output stream in C++ used to display output on the console
    //cin = standard character input stream in C++ used to take input from the user through the console
    //>> operator = insertion operator used to insert data into the output stream (cout)
    //>> operator = extraction operator used to extract data from the input stream (cin)
    //getline() = function used to read a line of text from the input stream (cin) and store it in a string variable

    user username;
    num_t userage;

    std::cout << "Enter your name: ";
    std ::getline(std::cin, username);

    std::cout << "Enter your age: ";
    std::cin >> userage;

    

    std::cout << "hello " << username << " you are " << userage << " years old." << std::endl;

    if (userage >=18){
        std::cout<<"you are welcom to c++ programming world"<<std::endl;
    } else {
        std::cout<<"you are not welcom to c++ programming world"<<std::endl;
    }


return 0;

}