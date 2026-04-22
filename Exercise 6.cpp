#include <iostream>
#include <string>

using namespace std;

int countChar(const string& s, char c, int i = 0){
    if (s.size() == 0) return i;
    if (s[0] == c) i++;
    return countChar(s.substr(1), c, i);
}

string removeChar(const string& s, char c){
    if (s.size() == 0) return s;
    if (s[0] == c)  return removeChar(s.substr(1), c);
    return s[0] + removeChar(s.substr(1), c);
}

string toBinary(int n){
    if (n<=1) return to_string(n);
    return toBinary(n/2) + to_string(n%2);
}

int main(){
    string a = "strawberry";
    string b = "burger";
    string c = "dard e disco";
    int n = 10;
    int m = 69;

    cout << countChar(a,'r') << endl;
    cout << countChar(b,'a') << endl;
    cout << countChar(c,'d') << endl;
    cout << countChar(c,' ') << endl;

    cout << removeChar(c, 'd') << endl;

    cout << toBinary(n) << "\n" << toBinary(m) << endl;
}