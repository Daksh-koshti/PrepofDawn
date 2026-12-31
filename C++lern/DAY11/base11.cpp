#include<iostream>
using namespace std;

double totalprices(double prices[], int size);


int main() {
    double prices[] = {12, 99.99, 69.69, 17.09, 100.01, 46.93};

    int size = sizeof(prices)/sizeof( prices[0]);

    double total = totalprices(prices,size);

    cout<< "$" << total <<endl;


    return 0;
}


double totalprices(double prices[], int size){
 double total = 0;
   
    for(int i = 0; i < size ; i++){
        total += prices[i];   
    }
 return total;
}