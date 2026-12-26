//return:- return the value back to the spot where you called
// the encompassing function
//overloaded function:- are those with same name diff work with change of parameter
// local varible:- declare inside function or block {}
//globle varible :- declear outside of any or all function {}

#include<string>
#include<iostream>

using namespace std;
 
double sqr(double length);  
double vol(double length);
string sto(string sto1, string sto2);
void pizzashop();
void pizzashop(string topping);
void pizzashop(string topping1, string topping2);


int main(){
    double length = 7;
    double area = sqr(length);
    double volume = vol(length);
    string firststo = "dax";
    string secsto = "oxe";

    string fullname = sto(firststo, secsto);

    cout<<" fullname is "<< fullname;

    cout<<" area is " << area<<'\n';
    cout<<" volume is "<< volume<<'\n';

    pizzashop();
    pizzashop("onion");
    pizzashop("tomoto" , "pannerr");

    return 0;
}

double sqr(double length){
    double result = length * length;
     return result;
}

double vol(double length) {
    return length*length*length;
}
string sto(string sto1, string sto2){
    return sto1 + " " + sto2;
}
void pizzashop(){
    cout<<"please place your order\n";
}

void pizzashop(string topping){
    cout<<"here is your "<< topping <<" pizza\n";
}
void pizzashop(string topping1, string topping2){
    cout<<"here is your "<< topping1 << " " << topping2 << " pizza\n";
}
