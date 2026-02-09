// Week 5 coding.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;

//====================================
// Calculate Factorial
//====================================

long long factorial(int n) 
{
    long long fact = 1;
    for (int i = 1; i <= n; ++i) 
    {
       
        fact *= i;
    }
  
    return fact;
}
//=================================
// Check if the number is prime
//=================================

bool isPrime(int n) 
{
    if (n <= 1) return false;  
    for (int i = 2; i < n; ++i)
    {

        if (n % i == 0)
        
        {
            return false;  
        }

    }
    return true;  
}

//=================================
// Main 
//==========

int main()
{
    //===============
    // Input Message
    //============================================================
    int num;
  
    cout << "Please enter a number to find out if its prime: ";
  
    cin >> num;
    

    //============================================================
    // Calculate factorial and check if it is prime
    //================================

    long long fact = factorial(num);
    bool prime = isPrime(num);

    //===============================
    // Output Message 
    //========================================================

    cout << endl << "Factorial of " << num << " is: " << fact << endl;
    
    if (prime)

        cout << endl << num << " is a prime number." << endl;

    else
      
        cout << endl << num << " is not a prime number." << endl;





    return 0;



}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
