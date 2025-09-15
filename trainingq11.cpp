// #include <iostream>
// using namespace std;

// int main() {
//     char ch1, ch2, ch3;

//     cout << "Enter three characters: ";
//     cin >> ch1 >> ch2 >> ch3;

//     cout << "Character: " << ch1 << "  ASCII Code: " << int(ch1) << endl;
//     cout << "Character: " << ch2 << "  ASCII Code: " << int(ch2) << endl;
//     cout << "Character: " << ch3 << "  ASCII Code: " << int(ch3) << endl;

//     return 0;
// }
#include <iostream>
using namespace std;

int main() {
    char ch1, ch2, ch3;

    cout << "Enter three characters (one by one):\n";

    // Input first character
    cin >> ch1;
    if (!isprint(ch1)) {
        cout << "Invalid input for first character.\n";
        return 1;
    }

    // Input second character
    cin >> ch2;
    if (!isprint(ch2)) {
        cout << "Invalid input for second character.\n";
        return 1;
    }

    // Input third character
    cin >> ch3;
    if (!isprint(ch3)) {
        cout << "Invalid input for third character.\n";
        return 1;
    }

    // Display characters with ASCII codes
    cout << "Character: " << ch1 << "  ASCII Code: " << int(ch1) << endl;
    cout << "Character: " << ch2 << "  ASCII Code: " << int(ch2) << endl;
    cout << "Character: " << ch3 << "  ASCII Code: " << int(ch3) << endl;

    return 0;
}
