#include <iostream>
using namespace std;

double fun(int n) {
    if (n == 0) {
        return 0;
    }
    else {
        return 1.0/(n*(n+2)) + fun(n-1);
    }
}

int main() {
    int n;
    cin >> n;
    cout << fun(n) << endl;
    return 0;
}