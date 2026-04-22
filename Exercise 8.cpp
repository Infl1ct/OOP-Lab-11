#include <iostream>

using namespace std;

void countdown(int n){
    if (n == 0) {
        cout << "Go!" << endl;
        return;
    }
    cout << n << endl;
    countdown(n-1);
}

void countup(int n){
    if (n==0){
        cout << "Go!" << endl;
        return;
    }
    countup(n-1);
    cout << n << endl;
}

int main(){
    int n = 5;

    countdown(n);
    cout << endl;
    countup(n);
}

//Swapping the cout position reverses the output as in countdown the printing is done before the recursive call occurs while in countup nothing is printed until base class is reached and then the rest of the code is run (cout << n).