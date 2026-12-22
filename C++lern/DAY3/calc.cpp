#include<iostream>
#include<string>
#include<cmath>

int main(){
    float n1, n2, result;
    char op;

    std::cout<<"==========welcome to rude calculator============"<<std::endl;
    std::cout<< "please enter both number: "<<std::endl;
    
    std::cin>> n1 >> n2;
    

    std::cout<<"enter the oprators(+, -, *, /, %, ^,|2)"<<std::endl;
    std::cin >> op;
    
   switch(op){
        case '+':
         std::cout<< n1 << " + " << n2 << " = "<< n1+n2 <<std::endl;
         std::cout<<"are you really this useless";

         break;
        
        case '-':
         std::cout<< n1 << " - " << n2 << " = "<< n1-n2<<std::endl;
         std::cout<<"are you really this useless";
         break;

        case '*':
         std::cout<< n1 << " * " << n2 << " = "<< n1*n2<<std::endl;
         std::cout<<"are you really this useless";
         break;

        case '/':
         std::cout<< n1 << " / " << n2 << " = "<< n1/n2<<std::endl;
         std::cout<<"are you really this useless";
         break;

        case '%':
         std::cout<< n1 << " % " << n2 << " = "<< fmod(n1,n2)<<std::endl;
         std::cout<<"are you really this useless";
         break;

        case '^':
         std::cout<< n1 << " ^ " << n2 << " = "<< pow(n1,n2)<<std::endl;
         std::cout<<"ok can work with it but still you are a sssssssttttttUUppppppIIIIIIIIDDDDDDD";
         break;

        case '|':
         std::cout<< "n1^2" << " | " << "n2^2" << " = " << hypot(n1,n2)<<std::endl;
         std::cout<<"really nig-";

         break;
         
        default:
        std::cout << "you are an waste of sperm bit----h";

     }





    return 0;
}
