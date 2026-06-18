//NAME:AUSTIN SAM 
//ID:01244645B

#include <iostream>
#include <cmath>
using namespace std;

int main()
{
    double radius, area;

    cout << "Enter radius: ";
    cin >> radius;

    area = 3.142 * pow(radius, 2);

    cout << "Area of circle = " << area;

    return 0;
}