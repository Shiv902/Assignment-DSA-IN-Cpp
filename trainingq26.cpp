#include <iostream>
using namespace std;

int main() {
    int n;
    int sum = 0;

    cout << "Enter the value of N: ";
    cin >> n;

    for (int i = 1; i <= n; i++) {
        sum += i * i *i; 
    }

    cout << "Sum of squares of first " << n <<" " << " natural numbers is: " << sum << endl;

    return 0;
}
