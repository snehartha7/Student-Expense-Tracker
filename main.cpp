#include<iostream>
#include<map>
#include<string>
using namespace std;


int main(){
    int a = 0;
    string type;
    int price;
    map<string, int> expenses;
    while (a != 6){
        cout<<"========Student Expense Tracker========"<<endl;
        cout<<"1. Add Expense"<<'\n';
        cout<<"2. View all expenses"<<'\n';
        cout<<"3. Calculate Total"<<'\n';
        cout<<"4. Search Expense"<<'\n';
        cout<<"5. Delete Expense"<<'\n';
        cout<<"6. Exit"<<'\n';
        cout<<"Enter your choice : ";
        cin>>a;

        switch(a){
            case 1: cout<<"Enter the type of expense : "<<'\n';
                    cin>>type;
                    cout<<"Enter the price of the expense : "<<'\n';
                    cin>>price;
                    expenses[type] += price;
                    cout<<"Expenses added successfully."<<'\n';
                    break;

            case 2: cout<<"\nAll the expenses are : \n";
                    for (auto item : expenses){
                        cout<< item.first << " : Rs. " << item.second <<endl;
                    }
                    break;
            case 3: {
                    int total = 0;
                    for (auto item : expenses){
                        total += item.second ;
                    }
                    cout<<"Total expenditure : Rs. "<<total<<endl;
                    break;
                }
            case 4: {
                string search;
                cout<<"Enter the expense category : ";
                cin>>search;

                auto it = expenses.find(search);

                if (it != expenses.end()){
                    cout<<"Expense found!\n";
                    cout<<"Category: "<< it ->first <<endl;
                    cout<<"Amount: Rs. "<<it -> second <<endl;
                }
                else{
                    cout<<"Expense not found.\n";
                }
                break;
            }
            case 5: {
                string del;
                cout<<"Enter the expense category to be deleted : ";
                cin>>del;

                if (expenses.erase(del)){
                    cout<<"Expense deleted successfully.\n";
                }
                else{
                    cout<<"Expense not found.\n";
                }
                break;
            }
            case 6: cout<<"Exiting the program ...........\n";
                    break;


        }
    }
    cout<<"======================================="<<'\n';
    return 0;
}