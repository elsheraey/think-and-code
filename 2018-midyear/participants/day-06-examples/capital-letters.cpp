#include <iostream>
#include <cctype>

using namespace std;

int main() {
    cout << "Small a's ASCII: " << (int)'a' << endl;
    cout << "Capital A's ASCII: " << (int)'A' << endl;
    cout << "Difference? " << (int)'a' - (int)'A' << endl;

    char letterA = 'a';

    // Small to capital
    letterA -= 32;
    cout << letterA << " is now capital" << endl;

    // Capital to small
    letterA += 32;
    cout << letterA << " is now small" << endl;

    // <cctype> library functions.
    // Link: http://www.cplusplus.com/reference/cctype/

    // Capital to small
    cout << "tolower('A'): " << (char)tolower('A') << endl;

    // Small to capital
    cout << "toupper('a'): " << (char)toupper('a') << endl;

    // Is a digit?
    cout << "isdigit('2'): " << isdigit('2') << endl;
    cout << "isdigit('A'): " << isdigit('A') << endl;

    // Is an alphabet?
    cout << "isalpha('A'): " << isalpha('A') << endl;
    cout << "isalpha('2'): " << isalpha('2') << endl;

    // Is a punctuation character?
    // if YES, print its ASCII
    // else, print 0
    cout << "ispunct('A'): " << ispunct('A') << endl;
    cout << "ispunct('.'): " << ispunct('.') << endl;
}
