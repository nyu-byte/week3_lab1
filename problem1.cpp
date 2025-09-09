#include <iostream>
#include <ostream>
using namespace std;
// TIP To <b>Run</b> code, press <shortcut actionId="Run"/> or click the <icon src="AllIcons.Actions.Execute"/> icon in the gutter.
int main() {

    int intNumber = 24;
    float floatNumber = 3.14159;
    double doubleNumber = 45.1234;
    bool boolean = true;
    char charName = 'A';
    cout <<"Value of integer " <<intNumber << " size is " <<sizeof(intNumber)<< endl;
    cout <<"Value of float " <<floatNumber << " size is " <<sizeof(floatNumber)<< endl;
    cout <<"Value of double " <<doubleNumber << " size is " <<sizeof(doubleNumber)<< endl;
    cout <<"Value of bool " <<boolean << " size is " <<sizeof(boolean)<< endl;
    cout <<"Value of char " <<charName << " size is " <<sizeof(charName)<< endl;

    return 0;
}