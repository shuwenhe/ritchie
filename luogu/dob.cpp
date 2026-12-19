#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, ans = 0;
    cin >> n;

    while (n--) {
        double a;
        int t;
        cin >> a >> t;

        long long b = llround(a * 1000000);

        for (int j = 1; j <= t; j++) {
            int x = b * j / 1000000;
            ans ^= x;
        }
    }

    cout << ans << endl;

    return 0;
}
