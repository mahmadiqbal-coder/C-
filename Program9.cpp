#include <iostream>
using namespace std;

int main() {
    cout << "ASCII values of alphabets:" << endl;
    cout << "---------------------------" << endl;
    
    // Uppercase letters
    for (char ch = 'A'; ch <= 'Z'; ch++) {
        cout << ch << " = " << (int)ch << "  ";
        if (ch == 'M') cout << endl;  
    }
    
    cout << endl << endl;
    
    // Lowercase letters
    for (char ch = 'a'; ch <= 'z'; ch++) {
        cout << ch << " = " << (int)ch << "  ";
        if (ch == 'm') cout << endl;
    }
    
    cout << endl;
    return 0;
}