#include <iostream>
using namespace std;

int main() {
    int n = 7789;
    float result;
    while (n > 0) {
        result = n % 10;    // get last digit
        cout << result << endl; // print digit
       // n = n / 10;         // remove last digit
    }
    return 0;
}
