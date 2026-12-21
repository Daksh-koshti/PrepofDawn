#include<iostream>
#include<string>


int main(){
    int month;
    /*switch = Its use for better and easily insterd of long
    if else ladder, its provide readablity.*/ 
    
    std::cout<<"what is your birth month"<<std::endl;
    std::cin>>month;

    switch(month){
        case '1':
         std::cout<<"your month is january";
         break;
        
        case '2':
         std::cout<<"your month is january";
         break;

        case '3':
         std::cout<<"your month is febuary";
         break;

        case '4':
         std::cout<<"your month is march";
         break;

        case '5':
         std::cout<<"your month is aprial";
         break;
        
         case '6':
         std::cout<<"your month is may";
         break;
        
         case '7':
         std::cout<<"your month is june";
         break;
        
         case '8':
         std::cout<<"your month is july";
         break;

        case '9':
         std::cout<<"your month is augest";
         break;

        case '10':
         std::cout<<"your month is september";
         break;

        case '11':
         std::cout<<"your month is november";
         break;

        case '12':
         std::cout<<"your month is december";
         break;
        
        default:
         std::cout<<"you are an unborn idiot, enter 1-12 number ";

    
    }


    





    return 0;
 }