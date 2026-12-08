#include <iostream>
#include <algorithm>
#include <cmath>
using namespace std;

int a[1005], b[1005];

int main() {
    int n;

    while (cin >> n) {
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        // 计算相邻元素之差的绝对值
        for (int i = 0; i < n - 1; i++) {
            b[i] = abs(a[i + 1] - a[i]);
        }

        // 对差值数组进行排序
        sort(b, b + n - 1);

        bool flag = true;

        // 判断是否依次为 1, 2, ..., n-1
        for (int i = 0; i < n - 1; i++) {
            if (b[i] != i + 1) {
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
