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

    double grade1, grade2, grade3, sum, avg;
    
    cout << "Enter first grade:\n";
    cin >> grade1;
    cout << "Enter second grade:\n";
    cin >> grade2; 
    cout << "Enter third grade:\n";
    cin >> grade3; 
    
    sum=  grade1 + grade2 + grade3;
    avg = (grade1 + grade2 + grade3)/3;
    
    cout << "Sum: " << sum << fixed<< setprecision(2) << endl;
    cout << "Avg: " << avg << fixed<< setprecision(2) << endl;
    
    
    return 0;
}