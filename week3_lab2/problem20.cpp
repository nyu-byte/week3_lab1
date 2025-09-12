#include <iostream>
using namespace std;

int main() {
    int n1, n2, n3, n4, n5;
    cin >> n1 >> n2 >> n3 >> n4 >> n5;
    if (n1 >= 0 || n2 >= 0 || n3 >= 0 || n4 >= 0 || n5 >= 0) {
        cout << 1 << endl;
    } else {
        cout << 0 << endl;
    }

    return 0;
}
