#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int n;

    while (cin >> n) {
        int a[1005];
        bool b[1005] = {false};

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        for (int i = 1; i < n; i++) {
            int d = abs(a[i] - a[i - 1]);

            if (d >= 1 && d < n) {
                b[d] = true;
            }
        }

        bool flag = true;

        for (int i = 1; i < n; i++) {
            if (b[i] == false) {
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
