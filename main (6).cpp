/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>

int main()
{
using namespace std;

string firstName, lastName, majorP1, majorP2;

int graduationYear;

cout << "Enter first and last name:\n";
cin >> firstName >> lastName;

cout << "Enter your major:\n";
cin >> majorP1 >> majorP2;

cout << "Enter your expected graduation year:\n";
cin >> graduationYear;

cout << "Welcome: "<< firstName <<" "<<  lastName<<"!\n";
cout << "Major: "<< majorP1 <<" "<<  majorP2 <<"\n";



    return 0;
}