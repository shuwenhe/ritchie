#include <iostream>
using namespace std;

int main() {
    int n, w;
    int sum = 0;

    cin >> n;

    for (int i = 1; i <= n; i++) {
        cin >> w;
        sum += w;
    }

    if (sum % 3 == 0) {
        cout << "yes" << endl;
    } else {
        cout << "no" << endl;
    }

    return 0;
}
