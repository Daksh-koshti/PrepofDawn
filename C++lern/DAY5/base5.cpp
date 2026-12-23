#include<iostream>
#include<string>

int main(){
    std::string username;
    int num;
    /*string functions..
    name.lenth:- for length of a string
    name.empty:- check for empty space too
    name.clear:- to clean remove the string
    name.append("anything"):- this will make the writen just begind the name
    name.at(0-anycount):- can check the position
    name.insert(anything):- add whateven said in to frount of on any place
    name.find(""):- find name space empty etc
    name.erase():- erase between stuff*/

    std::cout<<"enter the username: ";
    std::getline(std::cin, username);

    std::cout<<"length is: "<< username.length()<<'\n'; 

    username.length() <= 12 ? std::cout<<"hello "<< username<<std::endl : std::cout<<"limit is 12 char only"<<std::endl;
    username.find(' ');
    username.append("@temple");
    username.insert(1,"zo");
    username.erase(0,2);
    std::cout << username <<'\n';





    username.clear();

    if (username.empty()) {
     std::cout<<"its empty now\n";}

     else {std::cout<<"its full\n";
    
    };

    //do-while loop:- do the chunk of code first then check the conditions
    //break:- to break the loop out if certen condition match
    //countinue:- skip the perticully result or condition

    do {
        std::cout << "pls enter positive number";
        std::cin >> num;
    } while (num <=0 );

    std::cout <<"the number is " << num;

    //for-loop check the condition then loop

    for(int i=1; i <=20; i++ ){

        if(i==13) continue;

        std::cout<< i <<std::endl;
    };

    //nested loop:- loops insid loop

    int row, colom; 
    char symbol;
    std::cout<<"enter the row: ";
    std::cin>> row;
    std::cout<<'\n';

    std::cout<<"enter the colom: ";
    std::cin>> colom;
    std::cout<<'\n';

    std::cout<<"enter the symbol: ";
    std::cin>> symbol;
    std::cout<<'\n';

    for(int i=1; i <=row; i++){
        for(int j=1; j <=colom; j++){
            std::cout<< symbol;
        }
        std::cout<<'\n';
    }

    return 0;
}