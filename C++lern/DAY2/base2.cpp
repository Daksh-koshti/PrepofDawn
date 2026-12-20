#include<iostream>
#include<string>

typedef int num_t;
using user= std::string;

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


}
