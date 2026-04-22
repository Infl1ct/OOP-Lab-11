#include <iostream>

using namespace std;

double power(int base, int exp){
    if (exp < 0) return (double)1/power(base,-exp); 
    if (exp == 0) return 1;
    return base * power(base, exp-1);
}


int main(){
    cout << power(2,0) << endl;
    cout << power(2,5) << endl;
    cout << power(3,3) << endl;
    cout << power(10,4) << endl;

    cout << power(2.0,-3) << endl;

}