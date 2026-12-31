#include<iostream>
using namespace std;

double totalprices(double prices[], int size);
double sercharrey(double array[], int size, double element);

int main() {
    double prices[] = {12, 99.99, 69.69, 17.09, 100.01, 46.93};
    int index;
    double myplace;
    int size = sizeof(prices)/sizeof( prices[0]);

    double total = totalprices(prices,size);

    cout<< "$" << total <<endl;

    cout<<"enter myplace to find array serch\n";
    cin >> myplace;

    index = sercharrey(prices ,size, myplace);

    if(index != -1){
        cout<<"myplace is on index num: " <<index;
    }else{
        cout<<"its not in index";
    }


    return 0;
}


double totalprices(double prices[], int size){
 double total = 0;
   
    for(int i = 0; i < size ; i++){
        total += prices[i];   
    }
 return total;
}

double sercharrey(double array[], int size, double element){
    for(int i = 0; i < size; i++){
        if(array[i] == element){
            return i;
        }
    }
    return -1;
}