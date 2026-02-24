/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>
#include <iomanip>

int main()
{
using namespace std;

    double billAmount, tipPecentage, tipAmount, totalBill, splitAmount;
    int peopleNum;
    
    cout << "What is the total bill amount?\n";
    cin >> billAmount;
    
    cout << "What is the tip percentage?\n";
    cin >> tipPecentage;
    
    cout << "How many people are there?\n";
    cin >> peopleNum;
    
    tipAmount = billAmount * (tipPecentage / 100);
    totalBill= billAmount + billAmount * (tipPecentage/100);
    
    cout << "Tip amount: "<< tipAmount << fixed<< setprecision(2) << endl;
    cout << "Total bill: "<< totalBill << fixed<< setprecision(2) << endl;
    
    splitAmount = totalBill / peopleNum;
    
    cout << "Amount per person: "<< splitAmount << fixed << setprecision(2) << endl;
    
    
    return 0;
}