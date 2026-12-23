#include<iostream>
#include<string>

using namespace std;

int main(){
    int num, temp, rev = 0;
    
    cout<<"plsese enter the number: ";
    cin >> num;
    cout<<'\n';

    while(num > 0){

        temp = num % 10;
        rev = rev * 10 + temp;
        num = num/10;
    }
 cout << "revers: "<< rev <<endl;


    return 0;
}