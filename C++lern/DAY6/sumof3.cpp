#include<iostream>
#include<string>

using namespace std;

int main(){
    int num, temp, sum=0;
     
    cout<<"plsese enter the number: ";
    cin >> num;
    cout<<'\n';

    temp = num;

    while(temp > 0){

       sum = sum + (temp%10);
       temp = temp/10;
       
    }

   cout<<"sum is "<< sum;
   return 0;
}