/******************************************************************************

                              Online C++ Compiler.
               Code, Compile, Run and Debug C++ program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <iostream>

int main()
{
using namespace std;

    int i =0;

    cout << "Enter an interger:";
    cin >> i;

        if (i > 0){
             if (i%2==0){
             cout << "The number is positive and even"<< endl;
             } else {
                cout << "The number is positive and odd"<< endl;
             }  
        }
                else if (i<0){
                     if (i%2==0){
                  cout << "The number is negative and even" << endl;
                   } else{
                     cout << "The number is negative and odd"<< endl;
              }
        }           else if (i==0){
                    cout << "The number is zero"<< endl;
   }

        return 0;
}