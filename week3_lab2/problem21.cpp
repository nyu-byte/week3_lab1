#include <iostream>
using namespace std;

int main() {
    int a, b;
    cin >> a >> b;
    if ((a + b > 30) && (a * b > 30))
        cout << 1 << endl;
    else
        cout << 0 << endl;

    int b_sub = b - 10;
    if ((a + b_sub > 30) || (a * b_sub > 30))
        cout << 1 << endl;
    else
        cout << 0 << endl;
    if (a > 30 || b > 30)
        cout << 1 << endl;
    else
        cout << 0 << endl;

    return 0;
}
