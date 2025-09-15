#include <iostream>
#include <string>
using namespace std;

int main() {
    string time;
    string hour, minute;

    cout << "Enter time in HH:MM format: ";
    getline(cin, time);

    // Extract hour and minute from the input string
    hour = time.substr(0, 2);
    minute = time.substr(3, 2);

    cout << "Hour," << hour << ",Minute " << minute << endl;

    return 0;
}