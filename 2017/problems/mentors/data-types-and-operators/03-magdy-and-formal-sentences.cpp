#include <iostream>
#include <vector>
#include <algorithm>
#include <stdlib.h>
#include <iomanip>
#include <fstream>
#include <map>
#include <set>

/*
    THIS SOLUTION IS NOT THE OPTIMAL VERSION FOR THE PROBLEM. THE SOLUTION
    TAKES CODING STYLE INTO ACCOUNT. ANY OTHER SIMILAR SOLUTIONS ARE ACCEPTABLE
    AS LONG AS THEY FULFILL MEMORY AND TIME REQUIREMENTS IN ADDITION TO CODING
    STYLE.
*/

using namespace std;

int main()
{
    int length;
    string nonFormalSentence;

    cin >> length;

    cin.ignore();

    getline(cin, nonFormalSentence);

    nonFormalSentence[0] -= 32;
    nonFormalSentence += ".";

    cout << nonFormalSentence << endl;

    return 0;
}
