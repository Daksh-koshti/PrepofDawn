#include<iostream>
#include<string>

int main(){
    float temp;
    char  type;

    std::cout<<"***********tempture converter***********\n";
    std::cout<<"enter F for faranite to celsiues\n";
    std::cout<<"enter c for celsiues to faranite\n";
    std::cin>>type;

    if(type == 'c' || type == 'C') {

        std::cout<< "enter the celsiues: ";
        std::cin>> temp;

        temp = (1.8*temp) + 32;
    
        std::cout<<"the tempture in faranite is: "<<temp<<std::endl;
    } else if (type == 'f' || type == 'F') {

        std::cout<< "enter the faranite: ";
        std::cin>> temp;

        temp = (temp - 32) /1.8;
    
        std::cout<<"the tempture in celsiues is: "<<temp<<std::endl;
    } else {

        std::cout<<"its invalid choose between c or f only";
    }

return 0;    
}