#include <iostream>
using namespace std;

int main() {
    int c, a, b;
    
    cout << "Enter a and b respectively: ";
    cin >> a;
    cin >> b;
    
    cout << "Enter choice:\n";
    cout << "1 --> Add\n";
    cout << "2 --> Sub\n";
    cout << "3 --> Mul\n";
    cout << "4 --> Div\n";
    cout << "Choice: ";
    cin >> c;
    
    switch(c) {
        case 1:
            cout << "Result: " << a + b << endl;
            break;
        case 2:
            cout << "Result: " << a - b << endl;
            break;
        case 3:
            cout << "Result: " << a * b << endl;
            break;
        case 4:
            if(b != 0) {
                cout << "Result: " << a / b << endl;
            } else {
                cout << "Error: Division by zero!" << endl;
            }
            break;
        default:
            cout << "Invalid choice!" << endl;
    }
    
    return 0;
}

