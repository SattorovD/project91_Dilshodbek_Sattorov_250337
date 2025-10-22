#include <iostream>
using namespace std;

int fun(int n, int m) {
    if (n == 0 || m == 0) {
        return 0;
    }
    if (m<0) {
        return -fun(n, -m);
    }
    return n + fun(n, m-1);
}

int main() {
    int n, m;
    cin >> n >> m;
    cout << fun(n, m) << endl;
    return 0;
}