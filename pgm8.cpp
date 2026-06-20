#include <iostream>
using namespace std;

int main() {
    int n, count = 0;

    cout << "Enter the number" << endl;
    cin >> n;

    if (n == 0) {
        cout << "Number of digits: 1" << endl;
        return 0;
    }

    while (n != 0) {
        n = n / 10;
        count++;
    }

    cout << "Number of digits: " << count << endl;

    return 0;
}