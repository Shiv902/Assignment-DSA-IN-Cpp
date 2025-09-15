#include <iostream>
using namespace std;

int main() {
    int startYear, endYear;

    cout << "Enter the start year: ";
    cin >> startYear;

    cout << "Enter the end year: ";
    cin >> endYear;

    cout << "\nLeap years between " << startYear << " and " << endYear << ":\n";

    for (int year = startYear; year <= endYear; ++year) {
        // Leap year logic:
        // Divisible by 4 AND (not divisible by 100 OR divisible by 400)
        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
            cout << year << "\n";
        }
    }

    return 0;
}

