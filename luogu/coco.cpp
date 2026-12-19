#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;

    while (cin >> n) {
        int a[1005];
        bool vis[1005] = {false};

        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        for (int i = 1; i < n; i++) {
            int d = abs(a[i] - a[i - 1]);

            if (d >= 1 && d < n) {
                vis[d] = true;
            }
        }

        bool flag = true;

        for (int i = 1; i < n; i++) {
            if (!vis[i]) {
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
