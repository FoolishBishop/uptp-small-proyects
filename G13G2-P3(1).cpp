// Problem 3: Menu-based Multiplication Table Generator (for loop)
// Group 13: Carlos Gomez, Eva Nakatani, Fabrizio Castro, Pedro Roa, Sara Ltaif

#include <iostream>
using namespace std;

// definition of variables
int number; // this variable will store user input

int main (){
    cout << "== Multiplication Table Generator ==\n\n"; // tittle
    cout << "Enter the number here: \n--> ";
    cin >> number; // number used for the multiplication table
    cout << "\nMultiplication Table of " << number << ":\n";

    // main loop
    for (int i=1; i<=10; i++){
        // prints each itineration  with the format X*i = M, i being 1 to 10
        cout << number << "*" << i << " = " << number*i << "\n";
    }

// end of program
return 0;
}
