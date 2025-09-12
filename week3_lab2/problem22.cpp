#include <iostream>
using namespace std;

int main() {
    float x, y;
    cout << "Enter Sardor's height in cm: ";
    cin >> x;
    cout << "Enter Mike's height in ft: ";
    cin >> y;
    float mike_cm = y * 30.48;
    if (mike_cm > x)
        cout << 1 << endl;
    else
        cout << 0 << endl;

    return 0;
}
