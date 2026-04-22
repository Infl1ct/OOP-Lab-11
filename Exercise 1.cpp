#include <iostream>

using namespace std;

int factorial(int n){
    cout << "Entering factorial(" << n << ")" << endl;
    if (n == 0 || n == 1) {
        cout << "Returning factorial(" << n << ") = " << 1 << endl;  
        return 1;
    }
    int result = n*factorial(n-1);
    cout << "Returning factorial(" << n << ") = " << result << endl;
    return result;
}

int main(){
    cout << factorial(5);
}