/*
File Name: Chapter2_Program2
Programmer: Emily Persinger
Requirements:
 A) caclulate the number of miles per gallon a car that holds 15 gallons
    and can travel 375 miles before refueling gets.
 B) display the result on the screen
*/


#include <iostream>
using namespace std;

int main()
{
    //values given:
    const double gallons = 15.0;
    const double miles = 375.0;

    //calculate mpg
    double mpg = miles / gallons;
    
    //display result
    cout << "the car gets:" << mpg << "mpg" << endl;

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
