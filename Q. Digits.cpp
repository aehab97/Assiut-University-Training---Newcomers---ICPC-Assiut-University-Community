#include <iostream>
using namespace std;
int main(){
    int t;
    cin >> t;

    int numbers[10];
    for (int i = 0; i < t; ++i) {
        cin >> numbers[i];
    }

    for (int i = 0; i < t; ++i) {
        int n = numbers[i];
        bool firstDigit = true;
        do {
            if (!firstDigit) {
                cout << ' ';
            }
            cout << n % 10;
            n /= 10;
            firstDigit = false;
        } while (n > 0);

        cout << '\n';
    }

    return 0;
}