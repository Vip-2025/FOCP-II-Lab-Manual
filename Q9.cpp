#include <iostream>
using namespace std;
//Q9. A text editor auto-detects whether an input letter is a vowel, a consonant or a number. Implement a
//solution to classify the symbol.
int main() {
    char ch;
    cout << "Enter a character: ";
    cin >> ch;
    if (ch >= '0' && ch <= '9') {
        cout << "It is a number" << endl;
    }
    else if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
        if (ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||
            ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U') {
            cout << "It is a vowel" << endl;
        }
        else {
            cout << "It is a consonant" << endl;
        }
    }
    else {
        cout << "It is a special character" << endl;
    }

    return 0;
}