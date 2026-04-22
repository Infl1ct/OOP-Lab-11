#include <iostream>

using namespace std;

int sumDigits(int n){
    if (n < 10) return n;
    return (n%10) + sumDigits(n/10);
}

int main() {
    cout << sumDigits(0) << endl;
    cout << sumDigits(9) << endl;
    cout << sumDigits(123) << endl;
    cout << sumDigits(9999) << endl;

    return 0;
}