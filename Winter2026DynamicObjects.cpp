// Winter2026DynamicObjects.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
using namespace std;
int main()
{
    const int size = 10;
    int ar[size]; // stack 


    int size1;

    cin >> size1;
    int* ar1 = new int[size1];// dynamic array 

    delete[] ar1; // deallocate the old array section 

    ar1 = new int[size1 + size1];


    
}

