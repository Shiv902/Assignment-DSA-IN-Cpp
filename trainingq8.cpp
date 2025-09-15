#include <iostream>
using namespace std;

int main() {
    char chars[3];

    cout << "Enter three characters: ";
    for (int i = 0; i < 3; ++i) {
        cin >> chars[i];
    }

    cout <<endl<< "Characters with their ASCII codes:"<<endl;
    for (int i = 0; i < 3; ++i) {
        cout << "Character: " << chars[i] << "  ASCII Code: " << int(chars[i]) << endl;
    }

    return 0;
}