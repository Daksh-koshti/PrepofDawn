#include <iostream>

namespace first {
    int X = 5; //global variable
}

namespace second {
    int X = 20; //global variable
}
 

int main(){
    std::cout << "hello world " <<std:: endl;
    std::cout <<"dax" << std:: endl;
//so this is where i will start working on my learning//
    std::cout << "we are learning verible and data types in c++ "<< std:: endl;
    //this is int for intergers//
    int age =21;
    int days = 7;
    int weeks = 7.8; //this is not valid because weeks is an int and 7.8 is a float//

    std::cout<<"my age is  "<< age <<std::endl;

    //this is double for decimal numbers//    
    double temp = 98.6;
    double percent = 95.5;
    double price = 19.99;

    std::cout<<"todays temperature is " << temp<< std::endl;

    //this is char for single characters//
    char grade = 'A';
    char division = 'B';
    //ṇchar blood = 'AB'; //this is not valid because blood is a char and 'AB' is a string//

    std::cout<<"my grade is "<< grade << std:: endl;

    //bloon which are use for true or false values//
    bool student = true;
    bool worker = false;

    std::cout <<"i am a student "<< student << std:: endl;

    //string for sentanes, words, sequences of characters and words even numbers//
    std:: string name = "daksh";
    std:: string address = "909, zrostreet, new york ";
    std:: string phone = "1234***90";

    std::cout <<"my name is "<< name << std::endl;

    std:: cout << "my detail is " << name << "age is " << age << "my division is " << division;

//now we will learn const types//
 const double Cpi = 3.14;  //this is a constant variable which cannot be changed//
 const int Maxage = 100; //this is a constant variable which cannot be changed//
 std::cout << "the value of cpi is " << Cpi << std::endl;    

//this is a constant variable which cannot be changed//
/*namespace = provide a solution for preventing name conflicts in large projects.
 It allows you to group related classes, functions, and variables together under a unique name.
  This helps avoid naming collisions when different parts of a program or different libraries use the same names for their entities.
   By using namespaces, you can organize your code and make it more modular and maintainable.*/

   int X = 10; //local variable

   std::cout << X << std::endl; // Accessing local variable X

  using namespace second; //using second namespace

   std::cout << "Value of X in main: " << X << std::endl; // Accessing local variable X
   std::cout << "value of X in first namespace: " <<first::X << std::endl;
   std::cout << "value of X in second namespace: " <<second :: X << std::endl;
    
    return 0;
}
