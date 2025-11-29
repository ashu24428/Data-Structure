#include <bits/stdc++.h>
using namespace std;
using ll = long long int;

string decimalToBinary(int n) {
    if (n == 0) return "0";
    if (n < 0) return "Negative numbers not supported";

    string result = "";
    while (n > 0) {
        result += (n % 2 == 0) ? '0' : '1';
        n /= 2;
    }
    reverse(result.begin(), result.end());
    return result;
}

int main() {
    int num;
    cout << "Enter a number: ";
    cin >> num;
    cout << "Binary representation: " << decimalToBinary(num) << endl;
    return 0;
}