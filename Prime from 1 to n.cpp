#include <iostream>
using namespace std;

int main() {
    int n;
    cin >> n;

    for (int x = 2; x <= n; ++x) {
        bool isPrime = true;

        for (int i = 2; i * i <= x; ++i) {
            if (x % i == 0) {
                isPrime = false;
                break;
            }
        }

        if (isPrime) {
        cout << x << " ";
        }
    }

    return 0;
}