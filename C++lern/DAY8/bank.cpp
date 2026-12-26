#include<iostream>
#include<string>

using namespace std;

void checkbalance(double balance);
double depositcheck(double balance);
double spenddata(double balance);

int main(){
    double balance = 123;
    int choice = 0;

    do{
     cout<<"************************************\n";
     cout<<"          enter your choice         \n";
     cout<<"************************************\n"; 
     cout<<"1. check balance\n";
     cout<<"2. deposit money\n";
     cout<<"3. cash out\n";
     cout<<"4. exite\n";
     cin>> choice;

     switch(choice){
        case 1: checkbalance(balance);
        break;
        case 2:balance = depositcheck(balance);
        break;
        case 3:balance = spenddata(balance);
        break;
        case 4: exit:
        break;
        default: cout<<"invalid choice";
     }
    }while(choice != 4);
    
 return 0;
}

void checkbalance(double balance){
    cout << "your balance is " << balance << '\n';
}

double  depositcheck(double balance){
    double deposit;

    cout << "how much deposit: ";
    cin >> deposit;

    return balance + deposit;
}

double  spenddata(double balance){
  double spend;

  cout << "how much spend/case out: ";
  cin >> spend;

  return balance - spend;

}