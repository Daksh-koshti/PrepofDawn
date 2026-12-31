//array into a function:- where we use array from main with diff function

#include<iostream>
double totalprices(double prices[], int size);
int mian(){
    double prices[] = {49.99, 34.09, 1.09, 99.99, 20.00 };
    int size =  sizeof(prices)/sizeof(prices[0]);
    double total = totalprices( prices, total);

    std::cout<< total;

    return 0;
}
 double totalprices(double prices[], int size){
        double total = 0;

    for(int i; i < size; i++)

   return total+= prices[i];
 }

 