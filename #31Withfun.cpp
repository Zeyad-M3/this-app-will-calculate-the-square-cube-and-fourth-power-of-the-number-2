// #31Withfun.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <cmath>

using namespace std;//Power of 2,3,4

void Mycalc(float  a, float b, float c) {

    cout << "A^2= "<<round(pow(a, 2))<<endl;
     //return round(pow(a, 2));
     cout << "B^3= "<< round(pow(b, 3)) << endl;
    //return round(pow(b, 3));
    cout << "C^4= "<< round(pow(c, 4)) << endl;
    //return round(pow(c, 4));




}

int main()
{
    float A;
    float B;
    float C;

    cout << "Enter the Num here A: ";
    cin >> A;
    cout << "Enter the Num here B: ";
    cin >> B;
    cout << "Enter the Num here C: ";
    cin >> C;

     Mycalc(A,B,C);
    //cout << "B^3= " << round(pow(B, 3)) << endl;
    //cout << "C^4= " << round(pow(C, 4)) << endl;

    cout <<"********************************";

    return 0;


}

