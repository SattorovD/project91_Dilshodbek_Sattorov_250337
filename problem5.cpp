#include <iostream>
using namespace std;

int sum(int n, int m) {
    if (m == 0) {
        return 1;
    }
    else {
        return n*sum(n, m-1);
    }
}

int main() {
    int n, m;
    cin >> n >> m;
    cout << sum(n, m) << endl;
    return 0;
}