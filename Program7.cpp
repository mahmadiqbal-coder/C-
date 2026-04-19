#include <iostream>
using namespace std;

int main() {
    double time1, time2, time3;
    string runner1, runner2, runner3;
    
    cout << "Enter name of runner 1: ";
    cin >> runner1;
    cout << "Enter time for " << runner1 << " (in minutes): ";
    cin >> time1;
    
    cout << "Enter name of runner 2: ";
    cin >> runner2;
    cout << "Enter time for " << runner2 << " (in minutes): ";
    cin >> time2;
    
    cout << "Enter name of runner 3: ";
    cin >> runner3;
    cout << "Enter time for " << runner3 << " (in minutes): ";
    cin >> time3;
    
    // Sorting times (lower time = better rank)
    if (time1 < time2 && time1 < time3) {
        cout << "1st place: " << runner1 << " (" << time1 << " min)" << endl;
        if (time2 < time3) {
            cout << "2nd place: " << runner2 << " (" << time2 << " min)" << endl;
            cout << "3rd place: " << runner3 << " (" << time3 << " min)" << endl;
        }
        else {
            cout << "2nd place: " << runner3 << " (" << time3 << " min)" << endl;
            cout << "3rd place: " << runner2 << " (" << time2 << " min)" << endl;
        }
    }
    else if (time2 < time1 && time2 < time3) {
        cout << "1st place: " << runner2 << " (" << time2 << " min)" << endl;
        if (time1 < time3) {
            cout << "2nd place: " << runner1 << " (" << time1 << " min)" << endl;
            cout << "3rd place: " << runner3 << " (" << time3 << " min)" << endl;
        }
        else {
            cout << "2nd place: " << runner3 << " (" << time3 << " min)" << endl;
            cout << "3rd place: " << runner1 << " (" << time1 << " min)" << endl;
        }
    }
    else {
        cout << "1st place: " << runner3 << " (" << time3 << " min)" << endl;
        if (time1 < time2) {
            cout << "2nd place: " << runner1 << " (" << time1 << " min)" << endl;
            cout << "3rd place: " << runner2 << " (" << time2 << " min)" << endl;
        }
        else {
            cout << "2nd place: " << runner2 << " (" << time2 << " min)" << endl;
            cout << "3rd place: " << runner1 << " (" << time1 << " min)" << endl;
        }
    }
    
    return 0;
}