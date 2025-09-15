#include <iostream>
using namespace std;

int main() {
    char choice;
    double temperature, converted;

    cout << "Temperature Converter\n";
    cout << "Choose conversion type:\n";
    cout << "F: Fahrenheit to Celsius\n";
    cout << "C: Celsius to Fahrenheit\n";
    cout << "Enter your choice (F/C): ";
    cin >> choice;

    if (choice == 'F' || choice == 'f') {
        cout << "Enter temperature in Fahrenheit: ";
        cin >> temperature;
        converted = (temperature - 32) * 5.0 / 9.0;
        cout << "Temperature in Celsius: " << converted << "°C\n";
    } else if (choice == 'C' || choice == 'c') {
        cout << "Enter temperature in Celsius: ";
        cin >> temperature;
        converted = (temperature * 9.0 / 5.0) + 32;
        cout << "Temperature in Fahrenheit: " << converted << "°F\n";
    } else {
        cout << "Invalid choice. Please enter F or C.\n";
    }

    return 0;
}
