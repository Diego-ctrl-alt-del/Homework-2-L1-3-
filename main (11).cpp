/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>

int main()
{
using namespace std;


int grade;

    cout << "Enter grade (0-100)\n";
    cin >> grade;
    
        if (grade >= 90 && grade <100){
            cout << "A\n";
        } else if (grade >= 80 && grade < 89){
            cout << "B\n";
        } else if (grade >=70 && grade < 79){
            cout << "C\n";
        } else if (grade >=60 && grade < 69){
            cout << "D\n";
        } else if (grade <60 && grade > 0){
            cout << "F\n";
        } 
        
            else if (grade < 0 || grade > 100){
            cout << "Invalid grade entered.\n";
        }
        
    
    

    return 0;
}