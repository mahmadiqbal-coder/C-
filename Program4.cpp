#include <iostream>
using namespace std;

int main() {
    double a = 10.0;
    double b = 10.0;
    
    a = a + 0.2;  // a becomes 10.2
    
    if (a > b)
        cout << "a is larger (" << a << "), b is smaller (" << b << ")" << endl;
    else if (b > a)
        cout << "b is larger (" << b << "), a is smaller (" << a << ")" << endl;
    else
        cout << "Both are equal" << endl;
        
    return 0;
}