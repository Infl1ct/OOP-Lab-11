#include <iostream>

using namespace std;
int callCount;

int fib(int n){
    callCount++;
    if (n == 0) return 0;
    if (n == 1) return 1;
    return fib(n - 1) + fib(n - 2);
}

int main(){
    int n[5] = {1,5,10,15,20};
    for (int i = 0; i < 5; i++){
        callCount = 0;
        fib(n[i]);
        cout << callCount << endl;
    }
}