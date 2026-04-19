#include <iostream>
#include <cmath>
using namespace std;

int main() {
    int choice;
    const double PI = 3.14159;
    
    cout << "Geometry Calculator" << endl;
    cout << "1. Calculate the Area of a Circle" << endl;
    cout << "2. Calculate the Area of a Rectangle" << endl;
    cout << "3. Calculate the Area of a Triangle" << endl;
    cout << "Enter your choice (1-3): ";
    cin >> choice;
    
    if (choice == 1) {
        double radius;
        cout << "Enter radius: ";
        cin >> radius;
        double area = PI * radius * radius;
        cout << "Area of circle: " << area << endl;
    }
    else if (choice == 2) {
        double length, width;
        cout << "Enter length: ";
        cin >> length;
        cout << "Enter width: ";
        cin >> width;
        double area = length * width;
        cout << "Area of rectangle: " << area << endl;
    }
    else if (choice == 3) {
        double base, height;
        cout << "Enter base: ";
        cin >> base;
        cout << "Enter height: ";
        cin >> height;
        double area = base * height * 0.5;
        cout << "Area of triangle: " << area << endl;
    }
    else {
        cout << "Invalid choice!" << endl;
    }
    
    return 0;
}