#include<iostream>
#include<string>

using namespace std;

int main (){
    int row, i, j;
    char ty;
    
     
    cout<<"please enter row: ";
    cin>> row;

    cout<<"please enter char: ";
    cin>> ty;

    for( i=1; i<=row; i++){
     for (j=1; j<=i; j++){
        cout<<ty;
     }
     cout << '\n';
    }

    return 0;
}