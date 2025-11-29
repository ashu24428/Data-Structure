#include <bits/stdc++.h>
using namespace std;

int binaryToDecimal(string str) {
    int len = str.length();
    int val = 1, num = 0;

    for (int i = len - 1; i >= 0; --i) {
        if (str[i] == '1') {
            num += val;
        }
        val *= 2;
    }

    return num;
}

int main() {
    string binary;
    cout << "Enter a binary number: ";
    cin >> binary;

    cout << "Decimal representation: " << binaryToDecimal(binary) << endl;
    return 0;
}