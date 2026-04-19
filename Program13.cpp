#include <iostream>
using namespace std;

int main() {
    int model;
    
    cout << "Available TV Models:" << endl;
    cout << "100, 200, 300" << endl;
    cout << "Which model would you like? ";
    cin >> model;
    
    cout << "\nFeatures for Model " << model << ":" << endl;
    cout << "----------------------------" << endl;
    
    if (model == 300) {
        cout << "- Picture-in-a-picture" << endl;
        cout << "- Stereo sound" << endl;
        cout << "- Remote control" << endl;
    }
    else if (model == 200) {
        cout << "- Stereo sound" << endl;
        cout << "- Remote control" << endl;
    }
    else if (model == 100) {
        cout << "- Remote control only" << endl;
    }
    else {
        cout << "Invalid model number!" << endl;
    }
    
    return 0;
}