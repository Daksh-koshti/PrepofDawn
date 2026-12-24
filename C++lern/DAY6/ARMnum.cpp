#include<iostream>
#include<string>

using namespace std;

int main(){
    int num, temp, arm=0;
     
    cout<<"plsese enter the number: ";
    cin >> num;
    cout<<'\n';

    temp = num;

    while(temp > 0){

       arm = arm + (temp%10)*(temp%10)*(temp%10);
       temp = temp/10;
       
    }

    arm == num ? cout<<"true" : cout<<"wrong";

    return 0;
}