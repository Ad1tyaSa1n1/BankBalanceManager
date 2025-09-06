#include <iostream>
using namespace std;
int main() {
    int n,cust_number,choice,amount;
    cout << "Bank Balance Manager" << endl;
    cout << "------------------------------" << endl;
    cout << "Enter the number of customers: ";
    cin >> n;
    int store[n];
    cout << "Enter bank balances for " << n << " customers:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Customer " <<i+1 << ": ";
        cin >> store[i];
    }
    cout<<"-----------------------------"<<endl;
    do{
        cout<<"\nMenu: \n1. Deposit\n2. Withdraw\n3. Check Balance\n4. Exit\n";
        cout<<"Enter your choice: "<<endl;
        cin>>choice;
        if (choice==4){
            cout<<"Thak you for your time";
            break;
        }
        cout<<"Enter your customer Number: ";
        cin>>cust_number;
        if (cust_number<1||cust_number>n) {
            cout << "Invalid customer number!" << endl;
            continue;
        }
        switch(choice){
            case 1:
                cout<<"Enter amount to deposit: ";
                cin>>amount;
                store[cust_number-1]+=amount;
                cout<<"Deposit Successful.."<<endl;
                cout<<"New Balance: "<<store[cust_number-1]<<endl;
                break;
            case 2:
                cout<<"Enter amount to withhdraw: ";
                cin>>amount;
                if (amount>store[cust_number-1]){
                    cout<<"Insufficient Balance"<<endl;
                }
                else{
                    store[cust_number-1]-=amount;
                    cout<<"Withdrawl Successful"<<endl;
                    cout<<"New Balance: "<<store[cust_number-1]<<endl;
                }
                break;
            case 3:
                cout<<"Balance of customer "<<cust_number<<": "<<store[cust_number-1]<<endl;
                break;
            default:
                cout<<"Invalid Choice";
        }
    }while(true);
    cout<<"---------------------------------------"<<endl;
    return 0;
}