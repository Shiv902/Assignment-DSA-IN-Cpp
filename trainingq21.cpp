#include <iostream>
using namespace std;

int main() {
    int dayNumber;

    cout << "Enter a number (1-7): ";
    cin >> dayNumber;

    switch (dayNumber) {
        case 1:
        cout<<"Monday "<<endl;
        break;
        case 2:
        cout<<"tuesday"<<endl;
        break;
        case 3:
        cout<<"wednesday"<<endl;
        break;
        case 4:
        cout<<"thursday"<<endl;
        break;
        case 5:
        cout<<"friday"<<endl;
        break;
        case 6:
        cout<<"saturday"<<endl;
        break;
        case 7:
        cout<<"sunday"<<endl;
        break;
        
        default:
            cout << "Invalid input! Please enter a number between 1 and 7." << endl;
    }

    return 0;
}

