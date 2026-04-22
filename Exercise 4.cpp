#include <iostream>
#include <vector>

using namespace std;

int maxVal(const vector<int>& arr, int i = 0){
    if (i == arr.size()-1) return arr[i];
    int max = maxVal(arr, i+1);
    if (max > arr[i]) return max;
    else return arr[i];
}

bool isSorted(const vector<int>& arr, int i = 0){
    if (i == arr.size()-1) return true;
    if (arr[i] > arr[i+1]) return false;
    return isSorted(arr, i+1);
}

void printReverse(const vector<int>& arr, int i = 0){
    if (i == arr.size()) return;
    printReverse(arr, i+1);
    cout << arr[i];
}

int countEvens(const vector<int>& arr, int i = 0){
    if (i == arr.size()) return 0;
    int n;
    if (arr[i]%2 == 0) n = 1;
    else n = 0;
    return n + countEvens(arr, i+1);
}

int main(){
    vector<int> a = {1,2,3};
    vector<int> b = {3,7,1,9,4,6,2};

    cout << maxVal(a) << endl;
    cout << maxVal(b) << endl;

    cout << ((isSorted(a)) ? "True" : "False") << endl;
    cout << ((isSorted(b)) ? "True" : "False") << endl;
    
    printReverse(b);
    
    cout << "\n" << countEvens(b) << endl;
    cout << countEvens(a) << endl;

    
}