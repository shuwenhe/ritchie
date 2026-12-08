#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

int a[1005], b[1005];

int main() {
    int n;

    while (cin >> n) {
        for (int i = 1; i <= n; i++) {
            cin >> a[i];
        }

        for (int i = 1; i < n; i++) {
            b[i] = abs(a[i + 1] - a[i]);
        }

        sort(b + 1, b + n);

        bool flag = true;

        for (int i = 1; i < n; i++) {
            if (b[i] != i) {
                flag = false;
                break;
            }
        }

        if (flag) {
            cout << "Jolly" << endl;
        } else {
            cout << "Not jolly" << endl;
        }
    }

    return 0;
}
