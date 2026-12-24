#include<iostream>
#include<string>

using namespace std;

int main (){
    int row, i, j, k;
    char ty;
    
    cout<<"enter row: ";
    cin>> row;

    cout<<"enter char:";
    cin>> ty;

    //main loop  
    for(i=row; i>=1; i--){
      /*space loop*/  for(j=1; j<=row-i; j++){

            cout<<" ";}

           /*loop for char*/ for(k=1; k<= 2*i-1; k++){
              cout<<ty;}
            
        cout<<'\n';
    }

 return 0 ;  }  