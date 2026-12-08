#include <iostream>
using namespace std;

// 判断一个数是否为质数
bool isPrime(int x) {
    if (x < 2) {
        return false;
    }

    for (int i = 2; i * i <= x; i++) {
        if (x % i == 0) {
            return false;
        }
    }

    return true;
}

int main() {
    int n;
    cin >> n;

    for (int i = 4; i <= n; i += 2) {
        for (int j = 2; j <= i / 2; j++) {
            if (isPrime(j) && isPrime(i - j)) {
                cout << i << "=" << j << "+" << i - j << endl;
                break;
            }
        }
    }

    return 0;
}
