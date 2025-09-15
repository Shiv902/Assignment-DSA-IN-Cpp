#include <iostream>
using namespace std;

int main() {
    float a, b, c;
     cout << "Enter three sides of the triangle: ";
    cin >> a >> b >> c;

   
    if (a + b > c && a + c > b && b + c > a) {

        if (a == b && b == c) {
            cout <<"Equilateral triangle.\n";
        } else if (a == b || b == c || a == c) {
            cout << "Isosceles triangle.\n";
        } else {
            cout << "Scalene triangle.\n";
        }
    } else {
        cout << "Invalid triangle! The sides do not satisfy triangle inequality.\n";
    }

    return 0;
}
