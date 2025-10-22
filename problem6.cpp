#include <iostream>
using namespace std;

double fun(int n) {
    if (n == 1) {
        return 1.0;
    }
    else {
        return 1.0/(n*n) + fun(n-1);
    }
}

int main() {
    int n;
    cin >> n;
    cout << fun(n) << endl;
    return 0;
}