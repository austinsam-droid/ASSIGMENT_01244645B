//NAME:AUSTIN SAM 
//ID:01244645B

#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int binary, decimal = 0, base = 1;

    cin >> binary;

    while (binary > 0) {
        int lastDigit = binary % 10;
        decimal += lastDigit * base;
        base *= 2;
        binary /= 10;
    }

    cout << "Decimal = " << decimal << endl;

    return 0;
}