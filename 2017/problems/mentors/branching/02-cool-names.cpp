#include <iostream>
#include <vector>
#include <algorithm>
#include <stdlib.h>
#include <iomanip>
#include <fstream>
#include <map>
#include <set>

using namespace std;

/*
    THIS SOLUTION IS NOT THE OPTIMAL VERSION FOR THE PROBLEM. THE SOLUTION
    TAKES CODING STYLE INTO ACCOUNT. ANY OTHER SIMILAR SOLUTIONS ARE ACCEPTABLE
    AS LONG AS THEY FULFILL MEMORY AND TIME REQUIREMENTS IN ADDITION TO CODING
    STYLE.
*/

int main()
{
    string firstName, secondName;
    short mCount = 0;

    cin >> firstName >> secondName;

    if(firstName[0] == 'M' || firstName[0] == 'm') mCount++;
    if(secondName[0] == 'M' || secondName[0] == 'm') mCount++;

    if(mCount == 2){
        cout << "Cool" << endl;
    }
    else if(mCount == 1){
        cout << "Half Cool" << endl;
    }
    else {
        cout << "Not Cool" << endl;
    }

    return 0;
}
