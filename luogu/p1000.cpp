#include <iostream>
using namespace std;

bool light[2000005];

int main() {
    int n;
    cin >> n;

    for (int i = 1; i <= n; i++) {
        double a;
        int t;

        cin >> a >> t;

        for (int j = 1; j <= t; j++) {
            int x = (int)(j * a);

            light[x] = !light[x];
        }
    }

    for (int i = 1; i <= 2000000; i++) {
        if (light[i] == true) {
            cout << i << endl;
            break;
        }
    }

    return 0;
}
