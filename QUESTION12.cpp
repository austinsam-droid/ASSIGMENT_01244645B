//NAME:AUSTIN SAM 
//ID:01244645B

#include <iostream>
using namespace std;

int main() {
    int n;

    cin >> n;

    if (n % 2 != 0 && n % 3 == 0)
        cout << "Valid number" << endl;
    else
        cout << "Not valid" << endl;

    return 0;
}