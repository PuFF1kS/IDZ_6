#include <iostream>
using namespace std;

bool isPrime(int x) {
    if (x < 2) return false;
    for (int i = 2; i <= x / i; i++) {
        if (x % i == 0) return false;
    }
    return true;
}

bool isMersennePrime(int x) {
    if (!isPrime(x)) return false;

    int y = x + 1;
    int p = 0;
    while (y > 1 && y % 2 == 0) {
        y /= 2;
        p++;
    }

    if (y != 1) return false;
    return isPrime(p);
}

int main() {
    int n;
    cin >> n;

    bool found = false;
    for (int x = 2; x < n; x++) {
        if (isMersennePrime(x)) {
            cout << x << " ";
            found = true;
        }
    }

    if (!found) {
        cout << "Чисел Мерсенна меньше " << n << " нет";
    }

    return 0;
}