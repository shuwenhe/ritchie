#include <iostream>
using namespace std;

int a[10005];

int main() {
    int n;
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    int cnt = 0;
    bool flag = false;

    for (int i = 1; i < n; i++) {
        if (a[i] < a[i - 1]) {
            flag = true;
        }
        else if (a[i] > a[i - 1] && flag) {
            cnt++;
            flag = false;
        }
    }

    cout << cnt << endl;

    return 0;
}
