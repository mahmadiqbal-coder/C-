#include <iostream>
using namespace std;

int main() {
    int month, day, year;
    
    cout << "Enter month (numeric): ";
    cin >> month;
    cout << "Enter day: ";
    cin >> day;
    cout << "Enter two-digit year: ";
    cin >> year;
    
    int product = month * day;
    
    cout << "\nCalculation: " << month << " * " << day << " = " << product;
    
    if (product == year) {
        cout << "\nResult: MAGIC DATE!" << endl;
    }
    else {
        cout << "\nResult: NOT MAGIC." << endl;
    }
    
    return 0;
}