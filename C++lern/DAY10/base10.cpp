//sizeof();- to know the size of varible data type
#include<iostream>

int main(){
   double marks = 10.4;
   int score = 20;
   float points=23.34;
   std::string students[] = {"gaurave", "dax", "meet", "tushar"};

   char grade[]={'A', 'B', 'C', 'D', 'E', 'F'};
   int mark []={23, 34, 45, 65, 96, 19};

    std::cout<< sizeof(double) << "byth\n";
    std::cout<< sizeof(int) << "byth\n";
    std::cout<< sizeof(float) << "byth\n";
    std::cout<< sizeof(std::string) << "byth\n";

    for(int i=0; i < sizeof(grade)/sizeof(char); i++){
        std::cout<< grade[i] <<'\n';
    }
    for(std::string student : students ){
         std::cout<< student<< '\n';
    }
    for(int mark: mark){
        std::cout<<mark<<'\n';
    }
    return 0;
}