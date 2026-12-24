#include<iostream>
#include<string>

using namespace std;

int main(){
    int num, pal=0, temp;


    cout<<"plsese enter the number: ";
    cin >> num;
    cout<<'\n';

    temp = num;

    while(temp>0){
        pal = pal*10 + (temp%10);
       temp = temp/10;

    }
    
    if(pal == num){
        cout<<"true";
    } else {cout<<"wrong";}

return 0;
}