//sort an arrey bubble sort liner serch

#include<iostream>
 
void sort(int arrey[], int size);

int main(){
    int num[]= {10, 2, 4, 5, 1, 9, 7, 6, 8, 3};
    int size = sizeof(num)/sizeof(num[0]);

    sort( num,  size);

    for(int element: num){
        std::cout<< element << " ";
    }
    return 0;
}
 void sort(int arrey[], int size){

    int temp;

    for(int i = 0; i < size -1; i++){
        for(int j = 0; j < size - i -1; j++){
            if(arrey[j]>arrey[j+1]){
                temp = arrey[j];
                arrey[j] = arrey[j+1];
                arrey[j+1] = temp;


            }
        }
    }

 }