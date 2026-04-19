#include <iostream>
using namespace std;

int main() {
    double annualIncome;
    int yearsEmployed;
    
    cout << "Enter your annual income: $";
    cin >> annualIncome;
    cout << "Enter years at current job: ";
    cin >> yearsEmployed;
    
    if (annualIncome >= 35000 && yearsEmployed > 5) {
        cout << "Congratulations! You qualify for the special loan." << endl;
    }
    else {
        cout << "Sorry, you do not qualify for the special loan." << endl;
        if (annualIncome < 35000)
            cout << "- Income requirement not met" << endl;
        if (yearsEmployed <= 5)
            cout << "- Employment duration requirement not met" << endl;
    }
    
    return 0;
}