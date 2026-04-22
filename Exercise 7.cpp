#include <iostream>
#include <vector>

using namespace std;

int factorial(int n){
    if (n == 1) return 1; // base case added.
    return n * factorial(n-1);
}

string reverse(const string& s){
    if (s.size() == 0) return s;
    return reverse(s.substr(1)) + s[0]; // fixed the order of addition of chars
}

int sum(const vector<int>& arr, int i = 0){
    if (i == (int)arr.size()) return 0;
    return arr[i] + sum(arr, i+1);
}

int main(){
    int n = 3;
    string a = "abc";
    string s = "dard e disco";
    vector<int> v = {1,2,3};

    cout << factorial(n) << endl; // runs an infinite loop on the buggy version
    cout << reverse(a) << endl; // it returns the string as it is on the buggy version.
    cout << reverse(s) << endl;
    cout << sum(v) << endl; // it will always return 0 on the buggy version. The correct answer should be 6.

}