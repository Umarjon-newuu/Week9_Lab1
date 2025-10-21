#include <iostream>
using namespace std;

float sum (int num) {
    if (num <= 0) return 0;
    if (num == 1) return 1;
    return 1 + (1.0 / (num * num) + sum(num- 1));
}
int main() {
    int num;
    cin >> num;
    cout << sum (num) << endl;
}