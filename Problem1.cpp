#include <iostream>
using namespace std;

int first (int n) {
    if (n <= 0) return 0;
    cout << n << endl;
    return first (n-1);
}

int main () {
    int n;
    cin >> n;
    cout << first (n) << endl;
    return 0;
}