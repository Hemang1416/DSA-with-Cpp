#include <iostream>
using namespace std;

int main() {
    int inp, result, N;
    int rev = 0;

    cout << "Input the number: ";
    cin >> inp;

    N = inp;  // copy original number

    while (N > 0) {
        result = N % 10;         // get last digit
        rev = (rev * 10) + result; // build reversed number
        N = N / 10;              // remove last digit
    }

    if (rev == inp) {
        cout << "The input number is a palindrome";
    } else {
        cout << "Not a palindrome";
    }

    return 0;
}
